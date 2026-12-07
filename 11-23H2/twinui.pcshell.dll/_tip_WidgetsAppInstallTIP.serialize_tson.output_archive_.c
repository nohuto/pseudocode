/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_WidgetsAppInstallTIP@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_WidgetsAppInstallTIP@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_K@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

void __fastcall _tip_WidgetsAppInstallTIP::serialize<tson::output_archive>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  const char *v13; // [rsp+20h] [rbp-60h] BYREF
  char v14; // [rsp+28h] [rbp-58h]
  __int64 v15; // [rsp+30h] [rbp-50h]
  const char *v16; // [rsp+38h] [rbp-48h] BYREF
  char v17; // [rsp+40h] [rbp-40h]
  __int64 v18; // [rsp+48h] [rbp-38h]
  const char *v19; // [rsp+50h] [rbp-30h] BYREF
  char v20; // [rsp+58h] [rbp-28h]
  __int64 v21; // [rsp+60h] [rbp-20h]
  const char *v22; // [rsp+68h] [rbp-18h] BYREF
  char v23; // [rsp+70h] [rbp-10h]
  __int64 v24; // [rsp+78h] [rbp-8h]

  v23 = 18;
  v20 = 20;
  v22 = "finalVersionString";
  v17 = 6;
  v24 = a1 + 48;
  v14 = 29;
  v19 = "initialVersionString";
  v21 = a1 + 16;
  v16 = "result";
  v18 = a1 + 92;
  v13 = "installDurationInMilliseconds";
  v15 = a1 + 80;
  tson::output_archive::process<tson::nvp<unsigned __int64 &>>(a2, (__int64 *)&v13, a3);
  *(_BYTE *)(a2 + 8) = 12;
  *(_QWORD *)a2 = "installState";
  tson::output_archive::saveValue((tson::write_buffer **)a2, *(unsigned int *)(a1 + 88), v5);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v16, v6);
  *(_BYTE *)(a2 + 8) = 23;
  *(_QWORD *)a2 = "packageInstallRestarted";
  LOBYTE(v7) = *(_BYTE *)(a1 + 96);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v7, v8);
  *(_BYTE *)(a2 + 8) = 21;
  *(_QWORD *)a2 = "packageInstallStarted";
  LOBYTE(v9) = *(_BYTE *)(a1 + 97);
  tson::output_archive::saveValue((tson::write_buffer **)a2, v9, v10);
  tson::output_archive::process<tson::nvp<std::wstring &>>((tson::output_archive *)a2, (__int64)&v19, v11);
  tson::output_archive::process<tson::nvp<std::wstring &>>((tson::output_archive *)a2, (__int64)&v22, v12);
}
