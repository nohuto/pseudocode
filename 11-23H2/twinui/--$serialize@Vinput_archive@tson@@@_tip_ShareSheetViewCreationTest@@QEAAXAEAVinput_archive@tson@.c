/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_ShareSheetViewCreationTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x1800AFBF4
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1800B8810 (-deserialize@-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@EEAAXAEAVinput_ar.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@@Z @ 0x1800AF300 (--$process@V-$nvp@AEA_N@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@0000@Z @ 0x1800AF430 (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_N@1@0000.c)
 */

char __fastcall _tip_ShareSheetViewCreationTest::serialize<tson::input_archive>(__int64 a1, __int64 *a2)
{
  const char *v4; // [rsp+30h] [rbp-D0h] BYREF
  char v5; // [rsp+38h] [rbp-C8h]
  __int64 v6; // [rsp+40h] [rbp-C0h]
  const char *v7; // [rsp+48h] [rbp-B8h] BYREF
  char v8; // [rsp+50h] [rbp-B0h]
  __int64 v9; // [rsp+58h] [rbp-A8h]
  const char *v10; // [rsp+60h] [rbp-A0h] BYREF
  char v11; // [rsp+68h] [rbp-98h]
  __int64 v12; // [rsp+70h] [rbp-90h]
  const char *v13; // [rsp+78h] [rbp-88h] BYREF
  char v14; // [rsp+80h] [rbp-80h]
  __int64 v15; // [rsp+88h] [rbp-78h]
  const char *v16; // [rsp+90h] [rbp-70h] BYREF
  char v17; // [rsp+98h] [rbp-68h]
  __int64 v18; // [rsp+A0h] [rbp-60h]
  const char *v19; // [rsp+A8h] [rbp-58h] BYREF
  char v20; // [rsp+B0h] [rbp-50h]
  __int64 v21; // [rsp+B8h] [rbp-48h]
  const char *v22; // [rsp+C0h] [rbp-40h] BYREF
  char v23; // [rsp+C8h] [rbp-38h]
  __int64 v24; // [rsp+D0h] [rbp-30h]
  const char *v25; // [rsp+D8h] [rbp-28h] BYREF
  char v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  const char *v28; // [rsp+F0h] [rbp-10h] BYREF
  char v29; // [rsp+F8h] [rbp-8h]
  __int64 v30; // [rsp+100h] [rbp+0h]
  const char *v31; // [rsp+108h] [rbp+8h] BYREF
  char v32; // [rsp+110h] [rbp+10h]
  __int64 v33; // [rsp+118h] [rbp+18h]
  const char *v34; // [rsp+120h] [rbp+20h] BYREF
  char v35; // [rsp+128h] [rbp+28h]
  __int64 v36; // [rsp+130h] [rbp+30h]
  const char *v37; // [rsp+138h] [rbp+38h] BYREF
  char v38; // [rsp+140h] [rbp+40h]
  __int64 v39; // [rsp+148h] [rbp+48h]
  const char *v40; // [rsp+150h] [rbp+50h] BYREF
  char v41; // [rsp+158h] [rbp+58h]
  __int64 v42; // [rsp+160h] [rbp+60h]
  const char *v43; // [rsp+168h] [rbp+68h] BYREF
  char v44; // [rsp+170h] [rbp+70h]
  __int64 v45; // [rsp+178h] [rbp+78h]

  v32 = 17;
  v31 = "isShareSheetShown";
  v35 = 18;
  v33 = a1 + 29;
  v38 = 19;
  v34 = "isFrameWrapperNull";
  v36 = a1 + 28;
  v37 = "isViewCreatedCalled";
  v39 = a1 + 27;
  v40 = "argsInitForShareSheet";
  v42 = a1 + 26;
  v43 = "isStartModalSuccessful";
  v45 = a1 + 25;
  v28 = "getTopLevelHostSuccessful";
  v30 = a1 + 24;
  v25 = "isSetPositionSuccessful";
  v27 = a1 + 23;
  v22 = "isShareSheetCentered";
  v24 = a1 + 22;
  v19 = "getFrameWindowSuccessful";
  v21 = a1 + 21;
  v16 = "getTitleBarSuccessful";
  v18 = a1 + 20;
  v13 = "getFrameSuccessful";
  v15 = a1 + 19;
  v10 = "isDesktopMonitor";
  v12 = a1 + 18;
  v7 = "isErrorFlow";
  v9 = a1 + 17;
  v4 = "isPreviousDismissSuccessful";
  v6 = a1 + 16;
  v41 = 21;
  v44 = 22;
  v29 = 25;
  v26 = 23;
  v23 = 20;
  v20 = 24;
  v17 = 21;
  v14 = 18;
  v11 = 16;
  v8 = 11;
  v5 = 27;
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v4);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v7);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v10);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v13);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v16);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v19);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v22);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v25);
  tson::input_archive::process<tson::nvp<bool &>>(a2, (__int64)&v28);
  return tson::input_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v43,
           (__int64)&v40,
           (__int64)&v37,
           (__int64)&v34,
           (__int64)&v31);
}
