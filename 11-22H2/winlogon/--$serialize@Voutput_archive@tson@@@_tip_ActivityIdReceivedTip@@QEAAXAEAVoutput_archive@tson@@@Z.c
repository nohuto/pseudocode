/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ActivityIdReceivedTip@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x140053338
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1400550D0 (-serialize@-$merged_data@U_tip_ActivityIdReceivedTip@@U1@@details@tip2@@EEAAXAEAVoutput_archive@.c)
 * Callees:
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x140053204 (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 */

char __fastcall _tip_ActivityIdReceivedTip::serialize<tson::output_archive>(__int64 a1, __int64 a2)
{
  const char *v4; // [rsp+20h] [rbp-29h] BYREF
  char v5; // [rsp+28h] [rbp-21h]
  __int64 v6; // [rsp+30h] [rbp-19h]
  const char *v7; // [rsp+38h] [rbp-11h] BYREF
  char v8; // [rsp+40h] [rbp-9h]
  __int64 v9; // [rsp+48h] [rbp-1h]
  const char *v10; // [rsp+50h] [rbp+7h] BYREF
  char v11; // [rsp+58h] [rbp+Fh]
  __int64 v12; // [rsp+60h] [rbp+17h]
  const char *v13; // [rsp+68h] [rbp+1Fh] BYREF
  char v14; // [rsp+70h] [rbp+27h]
  __int64 v15; // [rsp+78h] [rbp+2Fh]
  const char *v16; // [rsp+80h] [rbp+37h] BYREF
  char v17; // [rsp+88h] [rbp+3Fh]
  __int64 v18; // [rsp+90h] [rbp+47h]

  v17 = 19;
  v14 = 17;
  v16 = "bActivityIdReceived";
  v11 = 21;
  v18 = a1 + 32;
  v13 = "bHiberbootSession";
  v15 = a1 + 28;
  v10 = "bCacheTerminalSession";
  v12 = a1 + 24;
  v7 = "bUserSwitchSession";
  v9 = a1 + 20;
  v4 = "bRegOverride";
  v6 = a1 + 16;
  v8 = 18;
  v5 = 12;
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v4);
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v7);
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v10);
  tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v13);
  return tson::output_archive::process<tson::nvp<int &>>(a2, (__int64 *)&v16);
}
