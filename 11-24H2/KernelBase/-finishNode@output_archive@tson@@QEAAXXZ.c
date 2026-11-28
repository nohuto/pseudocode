/*
 * XREFs of ?finishNode@output_archive@tson@@QEAAXXZ @ 0x18014AF64
 * Callers:
 *     ??$process@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z @ 0x180145784 (--$process@V-$nvp@AEAV-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@tson@@V-$nvp@AEAV-$vector.c)
 *     ?serialize@?$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x18014BD30 (-serialize@-$merged_data@U_tip_AddDependencyToProcessPackageGraphInboxScenarioTipTest@@U1@@detai.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x18014BDD4 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 * Callees:
 *     ?top@?$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_writer@23@XZ @ 0x1800836BC (-top@-$stack@W4node_type@json_writer@details@fc_tson@@@details@fc_tson@@QEAAAEAW4node_type@json_.c)
 *     ??$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z @ 0x1801467F4 (--$push_back@E@write_buffer@tson@@QEAA_NAEBE@Z.c)
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z @ 0x18014B3EC (-push_back@write_buffer@tson@@QEAA_NPEBX_K@Z.c)
 *     ?set_position@write_buffer@tson@@QEAAX_K@Z @ 0x18014BFBC (-set_position@write_buffer@tson@@QEAAX_K@Z.c)
 */

void __fastcall tson::output_archive::finishNode(tson::output_archive *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  unsigned __int64 v5; // rdx
  tson::write_buffer *v6; // rcx
  tson::write_buffer *v7; // rcx
  unsigned __int64 v8; // rdx
  tson::write_buffer *v9; // rcx
  __int64 v10; // rax
  char v11; // [rsp+30h] [rbp+10h] BYREF

  v2 = *(_DWORD *)fc_tson::details::stack<enum fc_tson::details::json_writer::node_type>::top((__int64)this + 24);
  if ( !v2 )
  {
    v8 = *((_QWORD *)this + 2);
    v9 = (tson::write_buffer *)*((_QWORD *)this + 18);
    if ( v8 )
    {
      tson::write_buffer::set_position(v9, v8);
      *((_QWORD *)this + 2) = 0LL;
      v11 = 8;
      goto LABEL_14;
    }
    v11 = 1;
    tson::write_buffer::push_back<unsigned char>(v9, &v11);
LABEL_13:
    v11 = 2;
    goto LABEL_14;
  }
  v3 = v2 - 1;
  if ( !v3 )
    goto LABEL_13;
  v4 = v3 - 1;
  if ( !v4 )
  {
    v5 = *((_QWORD *)this + 2);
    v6 = (tson::write_buffer *)*((_QWORD *)this + 18);
    if ( v5 )
    {
      tson::write_buffer::set_position(v6, v5);
      *((_QWORD *)this + 2) = 0LL;
      v11 = 7;
LABEL_14:
      tson::write_buffer::push_back<unsigned char>(*((tson::write_buffer **)this + 18), &v11);
      goto LABEL_15;
    }
    v11 = 3;
    tson::write_buffer::push_back<unsigned char>(v6, &v11);
    v7 = (tson::write_buffer *)*((_QWORD *)this + 18);
    *((_WORD *)this + 5) = 0;
    tson::write_buffer::push_back(v7, (char *)this + 10, 2uLL);
LABEL_9:
    v11 = 4;
    goto LABEL_14;
  }
  if ( v4 == 1 )
    goto LABEL_9;
LABEL_15:
  v10 = *((_QWORD *)this + 16);
  if ( v10 )
    *((_QWORD *)this + 16) = v10 - 1;
  else
    *((_BYTE *)this + 24) = 1;
}
