/*
 * Copyright (c) 2016 Intel Corporation.
 *
 * This program is free software; you can redistribute it and/or
 * modify it under the terms of the GNU General Public License version
 * 2 as published by the Free Software Foundation.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 */

#include <linux/module.h>
#include <linux/stringify.h>
#include "libintel-checker.h"
#include "intel-ipu4-isys-fw-msgs.h"
#include "ia_css_isys_fw_bridged_types.h"

#define SIZE_OF_CHECK(a, b) \
	{		    \
	if (sizeof(*a) != sizeof(*b))\
		pr_err("intel_ipu4 isys ABI size of mismatch %s\n",	\
		       __stringify(a));					\
	}								\

static void abi_sanity_checker(void)
{
	struct ipu_fw_isys_resp_info_abi *abi_resp;
	struct ia_css_isys_resp_info_comm *comm_resp;

	struct ipu_fw_isys_resolution_abi *abi_resol;
	struct ia_css_isys_resolution_comm *comm_resol;

	struct ipu_fw_isys_output_pin_payload_abi *abi_pin_payload;
	struct ia_css_isys_output_pin_payload_comm *comm_pin_payload;

	struct ipu_fw_isys_output_pin_info_abi *abi_output_pin_info;
	struct ia_css_isys_output_pin_info_comm *comm_output_pin_info;

	struct ipu_fw_isys_param_pin_abi *abi_param_pin;
	struct ia_css_isys_param_pin_comm *comm_param_pin;

	struct ipu_fw_isys_input_pin_info_abi *abi_input_pin_info;
	struct ia_css_isys_input_pin_info_comm *comm_input_pin_info;

	struct ipu_fw_isys_isa_cfg_abi *abi_isa_cfg;
	struct ia_css_isys_isa_cfg_comm *comm_isa_cfg;

	struct ipu_fw_isys_cropping_abi *abi_cropping;
	struct ia_css_isys_cropping_comm *comm_cropping;

	struct ipu_fw_isys_stream_cfg_data_abi *abi_stream_cfg;
	struct ia_css_isys_stream_cfg_data_comm *comm_stream_cfg;

	struct ipu_fw_isys_frame_buff_set_abi *abi_frame_buff_set;
	struct ia_css_isys_frame_buff_set_comm *comm_frame_buff_set;

	SIZE_OF_CHECK(abi_resp, comm_resp);

	SIZE_OF_CHECK(abi_resol, comm_resol);

	SIZE_OF_CHECK(abi_pin_payload, comm_pin_payload);

	SIZE_OF_CHECK(abi_output_pin_info, comm_output_pin_info);

	SIZE_OF_CHECK(abi_param_pin, comm_param_pin);

	SIZE_OF_CHECK(abi_input_pin_info, comm_input_pin_info);

	SIZE_OF_CHECK(abi_isa_cfg, comm_isa_cfg);

	SIZE_OF_CHECK(abi_cropping, comm_cropping);

	SIZE_OF_CHECK(abi_stream_cfg, comm_stream_cfg);

	SIZE_OF_CHECK(abi_frame_buff_set, comm_frame_buff_set);
}

void intel_ipu4_isys_abi_checker(void)
{
	abi_sanity_checker();
}

MODULE_LICENSE("GPL");
MODULE_DESCRIPTION("Intel_ipu4 library sanity checker");
