/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_TabSvcServiceMainBeginTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18001B8DC
 * Callers:
 *     ?serialize@?$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x18002FBA0 (-serialize@-$merged_data@U_tip_TabSvcServiceMainBeginTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180018DC0 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18001AA50 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0@Z @ 0x18001AE84 (--$process@V-$nvp@AEA_N@tson@@V12@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0@Z.c)
 */

__int64 __fastcall _tip_TabSvcServiceMainBeginTipTest::serialize<tson::output_archive>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  const char *v11; // [rsp+20h] [rbp-39h] BYREF
  char v12; // [rsp+28h] [rbp-31h]
  __int64 v13; // [rsp+30h] [rbp-29h]
  const char *v14; // [rsp+38h] [rbp-21h] BYREF
  char v15; // [rsp+40h] [rbp-19h]
  __int64 v16; // [rsp+48h] [rbp-11h]
  const char *v17; // [rsp+50h] [rbp-9h] BYREF
  char v18; // [rsp+58h] [rbp-1h]
  __int64 v19; // [rsp+60h] [rbp+7h]
  const char *v20; // [rsp+68h] [rbp+Fh] BYREF
  char v21; // [rsp+70h] [rbp+17h]
  __int64 v22; // [rsp+78h] [rbp+1Fh]
  const char *v23; // [rsp+80h] [rbp+27h] BYREF
  char v24; // [rsp+88h] [rbp+2Fh]
  __int64 v25; // [rsp+90h] [rbp+37h]
  const char *v26; // [rsp+98h] [rbp+3Fh] BYREF
  char v27; // [rsp+A0h] [rbp+47h]
  __int64 v28; // [rsp+A8h] [rbp+4Fh]

  v24 = 10;
  v23 = "isTestMode";
  v27 = 20;
  v25 = a1 + 35;
  v21 = 28;
  v26 = "monitorThreadStarted";
  v18 = 22;
  v28 = a1 + 34;
  v20 = "hrRegisterDeviceNotification";
  v22 = a1 + 28;
  v17 = "hrRegisterStopCallback";
  v19 = a1 + 24;
  v14 = "hrRegisterSvcCtrlHandler";
  v16 = a1 + 20;
  v11 = "hr";
  v13 = a1 + 16;
  v15 = 24;
  v12 = 2;
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v11, a3);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v14, v5);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v17, v6);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v20, v7);
  *(_BYTE *)(a2 + 8) = 26;
  *(_QWORD *)a2 = "sessionEventCreationFailed";
  tson::output_archive::operator()<bool &>(a2, (char *)(a1 + 32), v8);
  *(_BYTE *)(a2 + 8) = 20;
  *(_QWORD *)a2 = "svcGlobalsRegistered";
  tson::output_archive::operator()<bool &>(a2, (char *)(a1 + 33), v9);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>>(a2, (__int64)&v26, (__int64)&v23);
}
