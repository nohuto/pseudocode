/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_AppPrelaunch@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_AppPrelaunch@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@V?$nvp@AEA_K@2@V32@V?$nvp@AEAV?$vector@HV?$allocator@H@std@@@std@@@2@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@$$QEAV?$nvp@AEA_K@1@1$$QEAV?$nvp@AEAV?$vector@HV?$allocator@H@std@@@std@@@1@$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z
 *     ?saveValue@output_archive@tson@@QEAAX_N@Z
 */

void __fastcall _tip_AppPrelaunch::serialize<tson::output_archive>(__int64 a1, __int64 a2, __int64 a3)
{
  tson::write_buffer **v3; // rbx
  const char *v4; // [rsp+30h] [rbp-29h] BYREF
  char v5; // [rsp+38h] [rbp-21h]
  __int64 v6; // [rsp+40h] [rbp-19h]
  const char *v7; // [rsp+48h] [rbp-11h] BYREF
  char v8; // [rsp+50h] [rbp-9h]
  __int64 v9; // [rsp+58h] [rbp-1h]
  const char *v10; // [rsp+60h] [rbp+7h] BYREF
  char v11; // [rsp+68h] [rbp+Fh]
  __int64 v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh] BYREF
  char v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  __int64 v16; // [rsp+90h] [rbp+37h] BYREF
  char v17; // [rsp+98h] [rbp+3Fh]
  __int64 v18; // [rsp+A0h] [rbp+47h]

  *(_BYTE *)(a2 + 8) = 15;
  v4 = "packageFullName";
  v3 = (tson::write_buffer **)a2;
  v5 = 15;
  v6 = a1 + 64;
  v7 = "extensionVersion";
  v9 = a1 + 40;
  v10 = "desktopDelay";
  v12 = a1 + 32;
  v13 = (__int64)"startUpDelay";
  v15 = a1 + 24;
  v16 = (__int64)"readShouldPrelaunchRegistryResult";
  v18 = a1 + 20;
  *(_QWORD *)a2 = "shouldPrelaunch";
  LOBYTE(a2) = *(_BYTE *)(a1 + 16);
  v8 = 16;
  v11 = 12;
  v14 = 12;
  v17 = 33;
  tson::output_archive::saveValue(v3, a2, a3);
  tson::output_archive::process<tson::nvp<long &>,tson::nvp<unsigned __int64 &>,tson::nvp<unsigned __int64 &>,tson::nvp<std::vector<int> &>,tson::nvp<std::wstring &>>(
    (tson::output_archive *)v3,
    &v16,
    &v13,
    (__int64 *)&v10,
    (__int64)&v7,
    (__int64)&v4);
}
