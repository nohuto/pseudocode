/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_OutOfProcDesktopSnapLayoutManagerTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_OutOfProcDesktopSnapLayoutManagerTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 *     ??$process@V?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@1@@Z
 */

void __fastcall _tip_OutOfProcDesktopSnapLayoutManagerTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  const char *v8; // [rsp+20h] [rbp-59h] BYREF
  char v9; // [rsp+28h] [rbp-51h]
  __int64 v10; // [rsp+30h] [rbp-49h]
  const char *v11; // [rsp+38h] [rbp-41h] BYREF
  char v12; // [rsp+40h] [rbp-39h]
  __int64 v13; // [rsp+48h] [rbp-31h]
  const char *v14; // [rsp+50h] [rbp-29h] BYREF
  char v15; // [rsp+58h] [rbp-21h]
  __int64 v16; // [rsp+60h] [rbp-19h]
  const char *v17; // [rsp+68h] [rbp-11h] BYREF
  char v18; // [rsp+70h] [rbp-9h]
  __int64 v19; // [rsp+78h] [rbp-1h]
  const char *v20; // [rsp+80h] [rbp+7h] BYREF
  char v21; // [rsp+88h] [rbp+Fh]
  __int64 v22; // [rsp+90h] [rbp+17h]
  const char *v23; // [rsp+98h] [rbp+1Fh] BYREF
  char v24; // [rsp+A0h] [rbp+27h]
  __int64 v25; // [rsp+A8h] [rbp+2Fh]
  const char *v26; // [rsp+B0h] [rbp+37h] BYREF
  char v27; // [rsp+B8h] [rbp+3Fh]
  __int64 v28; // [rsp+C0h] [rbp+47h]

  v24 = 19;
  v23 = "gotExtensionStatics";
  v27 = 18;
  v25 = a1 + 49;
  v21 = 14;
  v26 = "gotServiceProvider";
  v28 = a1 + 48;
  v20 = "workArea.right";
  v22 = a1 + 60;
  v17 = "workArea.left";
  v19 = a1 + 52;
  v14 = "workArea.bottom";
  v16 = a1 + 64;
  v11 = "workArea.top";
  v13 = a1 + 56;
  v8 = "processName";
  v10 = a1 + 16;
  v18 = 13;
  v15 = 15;
  v12 = 12;
  v9 = 11;
  tson::output_archive::process<tson::nvp<std::wstring &>>(a2, (__int64)&v8, a3);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64 *)&v11, v4);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64 *)&v14, v5);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64 *)&v17, v6);
  tson::output_archive::process<tson::nvp<long &>>((__int64)a2, (__int64 *)&v20, v7);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(a2, (__int64)&v26, (__int64)&v23);
}
