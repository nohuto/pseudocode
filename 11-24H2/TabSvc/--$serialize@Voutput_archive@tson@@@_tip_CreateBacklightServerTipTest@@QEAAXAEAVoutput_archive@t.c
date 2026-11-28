/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_CreateBacklightServerTipTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18001B728
 * Callers:
 *     ?serialize@?$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x18002FA60 (-serialize@-$merged_data@U_tip_CreateBacklightServerTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_a.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x180018DC0 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x18001AA50 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAK@1@@Z @ 0x18001AB0C (--$process@V-$nvp@AEAK@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAK@1@@Z.c)
 */

char __fastcall _tip_CreateBacklightServerTipTest::serialize<tson::output_archive>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  const char *v10; // [rsp+20h] [rbp-60h] BYREF
  char v11; // [rsp+28h] [rbp-58h]
  __int64 v12; // [rsp+30h] [rbp-50h]
  const char *v13; // [rsp+38h] [rbp-48h] BYREF
  char v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-38h]
  const char *v16; // [rsp+50h] [rbp-30h] BYREF
  char v17; // [rsp+58h] [rbp-28h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  const char *v19; // [rsp+68h] [rbp-18h] BYREF
  char v20; // [rsp+70h] [rbp-10h]
  __int64 v21; // [rsp+78h] [rbp-8h]

  v20 = 13;
  v17 = 9;
  v19 = "exceptionCode";
  v14 = 8;
  v21 = a1 + 32;
  v11 = 10;
  v16 = "startCode";
  v18 = a1 + 28;
  v13 = "initCode";
  v15 = a1 + 24;
  v10 = "platformId";
  v12 = a1 + 16;
  tson::output_archive::process<tson::nvp<unsigned long &>>(a2, (__int64 *)&v10, a3);
  *(_BYTE *)(a2 + 8) = 21;
  *(_QWORD *)a2 = "backlightServerExists";
  tson::output_archive::operator()<bool &>(a2, (char *)(a1 + 20), v5);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v13, v6);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v16, v7);
  return tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v19, v8);
}
