/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ColumnSmartFillTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ColumnSmartFillTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RAEAH@output_archive@tson@@QEAAAEAV01@AEAH@Z
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z
 */

char __fastcall _tip_ColumnSmartFillTest::serialize<tson::output_archive>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  const char *v10; // [rsp+20h] [rbp-29h] BYREF
  char v11; // [rsp+28h] [rbp-21h]
  __int64 v12; // [rsp+30h] [rbp-19h]
  const char *v13; // [rsp+38h] [rbp-11h] BYREF
  char v14; // [rsp+40h] [rbp-9h]
  __int64 v15; // [rsp+48h] [rbp-1h]
  const char *v16; // [rsp+50h] [rbp+7h] BYREF
  char v17; // [rsp+58h] [rbp+Fh]
  __int64 v18; // [rsp+60h] [rbp+17h]
  const char *v19; // [rsp+68h] [rbp+1Fh] BYREF
  char v20; // [rsp+70h] [rbp+27h]
  __int64 v21; // [rsp+78h] [rbp+2Fh]
  const char *v22; // [rsp+80h] [rbp+37h] BYREF
  char v23; // [rsp+88h] [rbp+3Fh]
  __int64 v24; // [rsp+90h] [rbp+47h]

  *(_BYTE *)(a2 + 8) = 18;
  v22 = "resultRect.left";
  v23 = 15;
  v24 = a1 + 48;
  v19 = "resultRect.right";
  v21 = a1 + 56;
  v16 = "workArea.right";
  v18 = a1 + 28;
  v13 = "workArea.left";
  v15 = a1 + 20;
  v10 = "dpi";
  v12 = a1 + 36;
  *(_QWORD *)a2 = "horizontalPosition";
  v20 = 16;
  v17 = 14;
  v14 = 13;
  v11 = 3;
  tson::output_archive::operator()<int &>(a2, (int *)(a1 + 16), a3);
  tson::output_archive::process<tson::nvp<unsigned int &>>(a2, (__int64 *)&v10, v4);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v13, v5);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v16, v6);
  tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v19, v7);
  return tson::output_archive::process<tson::nvp<long &>>(a2, (__int64 *)&v22, v8);
}
