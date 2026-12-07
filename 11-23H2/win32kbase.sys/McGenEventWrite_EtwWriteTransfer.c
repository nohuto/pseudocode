/*
 * XREFs of McGenEventWrite_EtwWriteTransfer
 * Callers:
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0c_EtwWriteTransfer
 *     McTemplateK0cd_EtwWriteTransfer
 *     McTemplateK0cddd_EtwWriteTransfer
 *     McTemplateK0cdqq_EtwWriteTransfer
 *     McTemplateK0cp_EtwWriteTransfer
 *     McTemplateK0cpp_EtwWriteTransfer
 *     McTemplateK0cppppqq_EtwWriteTransfer
 *     McTemplateK0cppppqqq_EtwWriteTransfer
 *     McTemplateK0cppppqqqqq_EtwWriteTransfer
 *     McTemplateK0cpppqqq_EtwWriteTransfer
 *     McTemplateK0cppqp_EtwWriteTransfer
 *     McTemplateK0cpq_EtwWriteTransfer
 *     McTemplateK0cpttttttpppqq_EtwWriteTransfer
 *     McTemplateK0cpttttttpppqqq_EtwWriteTransfer
 *     McTemplateK0d_EtwWriteTransfer
 *     McTemplateK0dddd_EtwWriteTransfer
 *     McTemplateK0dddddddddddd_EtwWriteTransfer
 *     McTemplateK0ddxdddd_EtwWriteTransfer
 *     McTemplateK0dq_EtwWriteTransfer
 *     McTemplateK0hh_EtwWriteTransfer
 *     McTemplateK0hhq_EtwWriteTransfer
 *     McTemplateK0ndcdxx_EtwWriteTransfer
 *     McTemplateK0nq_EtwWriteTransfer
 *     McTemplateK0nqqq_EtwWriteTransfer
 *     McTemplateK0nqxqqddq_EtwWriteTransfer
 *     McTemplateK0nqxx_EtwWriteTransfer
 *     McTemplateK0nxqq_EtwWriteTransfer
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pp_EtwWriteTransfer
 *     McTemplateK0pppqqqqpppqqqq_EtwWriteTransfer
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     McTemplateK0ppqt_EtwWriteTransfer
 *     McTemplateK0ppqxxxqqq_EtwWriteTransfer
 *     McTemplateK0ppxq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     McTemplateK0pqqqq_EtwWriteTransfer
 *     McTemplateK0pqqqqqq_EtwWriteTransfer
 *     McTemplateK0pqqxqttxxt_EtwWriteTransfer
 *     McTemplateK0pqz_EtwWriteTransfer
 *     McTemplateK0px_EtwWriteTransfer
 *     McTemplateK0pxq_EtwWriteTransfer
 *     McTemplateK0pxxq_EtwWriteTransfer
 *     McTemplateK0pxxttq_EtwWriteTransfer
 *     McTemplateK0pz_EtwWriteTransfer
 *     McTemplateK0qhhqppmqqqxqmxzqpqqpq_EtwWriteTransfer
 *     McTemplateK0qhq_EtwWriteTransfer
 *     McTemplateK0qm_EtwWriteTransfer
 *     McTemplateK0qmqmq_EtwWriteTransfer
 *     McTemplateK0qp_EtwWriteTransfer
 *     McTemplateK0qpp_EtwWriteTransfer
 *     McTemplateK0qppq_EtwWriteTransfer
 *     McTemplateK0qpq_EtwWriteTransfer
 *     McTemplateK0qpqxxq_EtwWriteTransfer
 *     McTemplateK0qpt_EtwWriteTransfer
 *     McTemplateK0qqhhh_EtwWriteTransfer
 *     McTemplateK0qqm_EtwWriteTransfer
 *     McTemplateK0qqmx_EtwWriteTransfer
 *     McTemplateK0qqNR1qNR3_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0qqqdd_EtwWriteTransfer
 *     McTemplateK0qqqqh_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qqqqqp_EtwWriteTransfer
 *     McTemplateK0qqqqqqq_EtwWriteTransfer
 *     McTemplateK0qqqqzzzqx_EtwWriteTransfer
 *     McTemplateK0qqqqzzzzqx_EtwWriteTransfer
 *     McTemplateK0qqqt_EtwWriteTransfer
 *     McTemplateK0qqqtq_EtwWriteTransfer
 *     McTemplateK0qqqxx_EtwWriteTransfer
 *     McTemplateK0qqqxxqtt_EtwWriteTransfer
 *     McTemplateK0qqqxxqtz_EtwWriteTransfer
 *     McTemplateK0qqqzzzqx_EtwWriteTransfer
 *     McTemplateK0qqqzzzzqx_EtwWriteTransfer
 *     McTemplateK0qqsp_EtwWriteTransfer
 *     McTemplateK0qqxqqqqqqtqqqqtqq_EtwWriteTransfer
 *     McTemplateK0qqxx_EtwWriteTransfer
 *     McTemplateK0qt_EtwWriteTransfer
 *     McTemplateK0qtq_EtwWriteTransfer
 *     McTemplateK0qtt_EtwWriteTransfer
 *     McTemplateK0qxq_EtwWriteTransfer
 *     McTemplateK0qxtt_EtwWriteTransfer
 *     McTemplateK0qxttttt_EtwWriteTransfer
 *     McTemplateK0qxxxx_EtwWriteTransfer
 *     McTemplateK0qxxxxxi_EtwWriteTransfer
 *     McTemplateK0qzppq_EtwWriteTransfer
 *     McTemplateK0szsz_EtwWriteTransfer
 *     McTemplateK0szzq_EtwWriteTransfer
 *     McTemplateK0szzqqq_EtwWriteTransfer
 *     McTemplateK0t_EtwWriteTransfer
 *     McTemplateK0tt_EtwWriteTransfer
 *     McTemplateK0x_EtwWriteTransfer
 *     McTemplateK0xdx_EtwWriteTransfer
 *     McTemplateK0xqnqNR3_EtwWriteTransfer
 *     McTemplateK0xqx_EtwWriteTransfer
 *     McTemplateK0xqxq_EtwWriteTransfer
 *     McTemplateK0zqzt_EtwWriteTransfer
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall McGenEventWrite_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  unsigned __int16 *v5; // r10
  int v6; // eax
  ULONG v8; // r9d

  v5 = (unsigned __int16 *)qword_1C0279048;
  v6 = 0;
  if ( qword_1C0279048 )
  {
    UserData->Ptr = qword_1C0279048;
    v6 = 2;
    v8 = *v5;
  }
  else
  {
    UserData->Ptr = 0LL;
    v8 = 0;
  }
  UserData->Size = v8;
  UserData->Reserved = v6;
  return EtwWriteTransfer(W32kControlGuid_Context, a2, a3, 0LL, a4, UserData);
}
