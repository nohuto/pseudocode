/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_GuidedSnapAssistTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_GuidedSnapAssistTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000000@Z
 *     ??$process@V?$nvp@AEAI@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@@Z
 */

void __fastcall _tip_GuidedSnapAssistTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  const char *v6; // [rsp+50h] [rbp-B0h] BYREF
  char v7; // [rsp+58h] [rbp-A8h]
  __int64 v8; // [rsp+60h] [rbp-A0h]
  const char *v9; // [rsp+68h] [rbp-98h] BYREF
  char v10; // [rsp+70h] [rbp-90h]
  __int64 v11; // [rsp+78h] [rbp-88h]
  const char *v12; // [rsp+80h] [rbp-80h] BYREF
  char v13; // [rsp+88h] [rbp-78h]
  __int64 v14; // [rsp+90h] [rbp-70h]
  __int64 v15; // [rsp+98h] [rbp-68h] BYREF
  char v16; // [rsp+A0h] [rbp-60h]
  __int64 v17; // [rsp+A8h] [rbp-58h]
  __int64 v18; // [rsp+B0h] [rbp-50h] BYREF
  char v19; // [rsp+B8h] [rbp-48h]
  __int64 v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h] BYREF
  char v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+D8h] [rbp-28h]
  __int64 v24; // [rsp+E0h] [rbp-20h] BYREF
  char v25; // [rsp+E8h] [rbp-18h]
  __int64 v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+F8h] [rbp-8h] BYREF
  char v28; // [rsp+100h] [rbp+0h]
  __int64 v29; // [rsp+108h] [rbp+8h]
  const char *v30; // [rsp+110h] [rbp+10h] BYREF
  char v31; // [rsp+118h] [rbp+18h]
  __int64 v32; // [rsp+120h] [rbp+20h]
  const char *v33; // [rsp+128h] [rbp+28h] BYREF
  char v34; // [rsp+130h] [rbp+30h]
  __int64 v35; // [rsp+138h] [rbp+38h]
  const char *v36; // [rsp+140h] [rbp+40h] BYREF
  char v37; // [rsp+148h] [rbp+48h]
  __int64 v38; // [rsp+150h] [rbp+50h]

  v16 = 14;
  v15 = (__int64)"noEmptyRegions";
  v19 = 26;
  v17 = a1 + 35;
  v22 = 15;
  v18 = (__int64)"initializedSnapAssistState";
  v20 = a1 + 34;
  v21 = (__int64)"snapAssistReset";
  v23 = a1 + 33;
  v24 = (__int64)"snapAssistOccluded";
  v26 = a1 + 32;
  v27 = (__int64)"lastRegionFilled";
  v29 = a1 + 31;
  v30 = "windowRefusedSnapping";
  v32 = a1 + 30;
  v33 = "snapAssistDismissed";
  v35 = a1 + 29;
  v36 = "snapAssistBlocked";
  v38 = a1 + 28;
  v12 = "snappedWindows";
  v14 = a1 + 24;
  v9 = "skippedRegions";
  v11 = a1 + 20;
  v6 = "initialRegions";
  v8 = a1 + 16;
  v25 = 18;
  v28 = 16;
  v31 = 21;
  v34 = 19;
  v37 = 17;
  v13 = 14;
  v10 = 14;
  v7 = 14;
  tson::output_archive::process<tson::nvp<unsigned int &>>((__int64)a2, (__int64 *)&v6, a3);
  tson::output_archive::process<tson::nvp<unsigned int &>>((__int64)a2, (__int64 *)&v9, v4);
  tson::output_archive::process<tson::nvp<unsigned int &>>((__int64)a2, (__int64 *)&v12, v5);
  tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
    a2,
    (__int64)&v36,
    (__int64)&v33,
    (__int64 *)&v30,
    (__int64)&v27,
    (__int64)&v24,
    &v21,
    &v18,
    &v15);
}
