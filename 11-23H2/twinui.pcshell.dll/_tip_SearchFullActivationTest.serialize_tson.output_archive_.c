/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_SearchFullActivationTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 *     ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z
 *     ?write_type@output_archive@tson@@AEAA_N_NW4archive_marker@details@2@@Z
 */

void __fastcall _tip_SearchFullActivationTest::serialize<tson::output_archive>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // r8
  _QWORD *v30; // rsi
  __int64 v31; // r14
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rdx
  __int64 v45; // r8
  int v46; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)(a2 + 8) = 6;
  *(_QWORD *)a2 = "source";
  tson::output_archive::saveValue((tson::write_buffer **)a2, *(unsigned int *)(a1 + 16), a3);
  *(_BYTE *)(a2 + 8) = 10;
  *(_QWORD *)a2 = "new_source";
  tson::output_archive::saveValue((tson::write_buffer **)a2, *(unsigned int *)(a1 + 20), v5);
  *(_BYTE *)(a2 + 8) = 9;
  *(_QWORD *)a2 = "timed_out";
  LOBYTE(v6) = *(_BYTE *)(a1 + 24);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v6, v7);
  *(_BYTE *)(a2 + 8) = 12;
  *(_QWORD *)a2 = "view_created";
  LOBYTE(v8) = *(_BYTE *)(a1 + 25);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v8, v9);
  *(_BYTE *)(a2 + 8) = 6;
  *(_QWORD *)a2 = "hidden";
  LOBYTE(v10) = *(_BYTE *)(a1 + 26);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v10, v11);
  *(_BYTE *)(a2 + 8) = 17;
  *(_QWORD *)a2 = "view_consolidated";
  LOBYTE(v12) = *(_BYTE *)(a1 + 27);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v12, v13);
  *(_BYTE *)(a2 + 8) = 14;
  *(_QWORD *)a2 = "view_dismissed";
  LOBYTE(v14) = *(_BYTE *)(a1 + 28);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v14, v15);
  *(_BYTE *)(a2 + 8) = 25;
  *(_QWORD *)a2 = "view_navigated_to_visible";
  LOBYTE(v16) = *(_BYTE *)(a1 + 29);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v16, v17);
  *(_BYTE *)(a2 + 8) = 10;
  *(_QWORD *)a2 = "positioned";
  LOBYTE(v18) = *(_BYTE *)(a1 + 30);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v18, v19);
  *(_BYTE *)(a2 + 8) = 14;
  *(_QWORD *)a2 = "view_destroyed";
  LOBYTE(v20) = *(_BYTE *)(a1 + 31);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v20, v21);
  *(_BYTE *)(a2 + 8) = 20;
  *(_QWORD *)a2 = "view_already_created";
  LOBYTE(v22) = *(_BYTE *)(a1 + 32);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v22, v23);
  *(_BYTE *)(a2 + 8) = 20;
  *(_QWORD *)a2 = "view_already_visible";
  LOBYTE(v24) = *(_BYTE *)(a1 + 33);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v24, v25);
  *(_BYTE *)(a2 + 8) = 33;
  *(_QWORD *)a2 = "view_already_navigated_to_visible";
  LOBYTE(v26) = *(_BYTE *)(a1 + 34);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v26, v27);
  v30 = (_QWORD *)(a1 + 40);
  *(_QWORD *)a2 = "launch_source";
  *(_BYTE *)(a2 + 8) = 13;
  v31 = *(_QWORD *)(a1 + 56);
  if ( v31 )
  {
    if ( *(_QWORD *)(a1 + 64) >= 8uLL )
    {
      v30 = (_QWORD *)*v30;
    }
  }
  else
  {
    v30 = 0LL;
  }
  LOBYTE(v29) = 24;
  LOBYTE(v28) = v30 == 0LL;
  if ( tson::output_archive::write_type((tson::write_buffer **)a2, v28, v29) )
  {
    tson::output_archive::write_string_bytes((tson::output_archive *)a2, v31, v30, 2 * v31);
  }
  *(_BYTE *)(a2 + 8) = 12;
  *(_QWORD *)a2 = "invalid_hwnd";
  LOBYTE(v32) = *(_BYTE *)(a1 + 35);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v32, v33);
  *(_BYTE *)(a2 + 8) = 22;
  *(_QWORD *)a2 = "using_reactivation_udk";
  LOBYTE(v34) = *(_BYTE *)(a1 + 36);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v34, v35);
  *(_BYTE *)(a2 + 8) = 15;
  *(_QWORD *)a2 = "transition_type";
  LOBYTE(v36) = 16;
  v46 = *(_DWORD *)(a1 + 72);
  LOBYTE(v37) = v46 == 0;
  if ( tson::output_archive::write_type((tson::write_buffer **)a2, v37, v36) )
  {
    tson::write_buffer::push_back(*(void ***)(a2 + 144), &v46, 4uLL);
  }
  *(_BYTE *)(a2 + 8) = 22;
  *(_QWORD *)a2 = "searchActivationResult";
  LOBYTE(v39) = 17;
  v46 = *(_DWORD *)(a1 + 76);
  LOBYTE(v38) = v46 == 0;
  if ( tson::output_archive::write_type((tson::write_buffer **)a2, v38, v39) )
  {
    tson::write_buffer::push_back(*(void ***)(a2 + 144), &v46, 4uLL);
  }
  *(_BYTE *)(a2 + 8) = 9;
  *(_QWORD *)a2 = "uncloaked";
  LOBYTE(v40) = *(_BYTE *)(a1 + 80);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v40, v41);
  *(_BYTE *)(a2 + 8) = 26;
  *(_QWORD *)a2 = "view_navigated_to_obscured";
  LOBYTE(v42) = *(_BYTE *)(a1 + 81);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v42, v43);
  *(_BYTE *)(a2 + 8) = 28;
  *(_QWORD *)a2 = "prelaunch_deferral_timed_out";
  LOBYTE(v44) = *(_BYTE *)(a1 + 82);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v44, v45);
}
