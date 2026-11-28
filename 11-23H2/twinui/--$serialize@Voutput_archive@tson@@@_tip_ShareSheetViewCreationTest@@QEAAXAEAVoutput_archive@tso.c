/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_ShareSheetViewCreationTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x1800AFEC0
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x1800BAEA0 (-serialize@-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@EEAAXAEAVoutput_arc.c)
 * Callees:
 *     ??$?RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z @ 0x1800ADFD4 (--$-RAEA_N@output_archive@tson@@QEAAAEAV01@AEA_N@Z.c)
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@000000000000@Z @ 0x1800AF5DC (--$process@V-$nvp@AEA_N@tson@@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@V12@@output_archive@ts.c)
 */

__int64 __fastcall _tip_ShareSheetViewCreationTest::serialize<tson::output_archive>(__int64 a1, __int64 a2, __int64 a3)
{
  const char *v5; // [rsp+70h] [rbp-90h] BYREF
  char v6; // [rsp+78h] [rbp-88h]
  __int64 v7; // [rsp+80h] [rbp-80h]
  const char *v8; // [rsp+88h] [rbp-78h] BYREF
  char v9; // [rsp+90h] [rbp-70h]
  __int64 v10; // [rsp+98h] [rbp-68h]
  const char *v11; // [rsp+A0h] [rbp-60h] BYREF
  char v12; // [rsp+A8h] [rbp-58h]
  __int64 v13; // [rsp+B0h] [rbp-50h]
  const char *v14; // [rsp+B8h] [rbp-48h] BYREF
  char v15; // [rsp+C0h] [rbp-40h]
  __int64 v16; // [rsp+C8h] [rbp-38h]
  const char *v17; // [rsp+D0h] [rbp-30h] BYREF
  char v18; // [rsp+D8h] [rbp-28h]
  __int64 v19; // [rsp+E0h] [rbp-20h]
  const char *v20; // [rsp+E8h] [rbp-18h] BYREF
  char v21; // [rsp+F0h] [rbp-10h]
  __int64 v22; // [rsp+F8h] [rbp-8h]
  const char *v23; // [rsp+100h] [rbp+0h] BYREF
  char v24; // [rsp+108h] [rbp+8h]
  __int64 v25; // [rsp+110h] [rbp+10h]
  const char *v26; // [rsp+118h] [rbp+18h] BYREF
  char v27; // [rsp+120h] [rbp+20h]
  __int64 v28; // [rsp+128h] [rbp+28h]
  const char *v29; // [rsp+130h] [rbp+30h] BYREF
  char v30; // [rsp+138h] [rbp+38h]
  __int64 v31; // [rsp+140h] [rbp+40h]
  const char *v32; // [rsp+148h] [rbp+48h] BYREF
  char v33; // [rsp+150h] [rbp+50h]
  __int64 v34; // [rsp+158h] [rbp+58h]
  const char *v35; // [rsp+160h] [rbp+60h] BYREF
  char v36; // [rsp+168h] [rbp+68h]
  __int64 v37; // [rsp+170h] [rbp+70h]
  const char *v38; // [rsp+178h] [rbp+78h] BYREF
  char v39; // [rsp+180h] [rbp+80h]
  __int64 v40; // [rsp+188h] [rbp+88h]
  const char *v41; // [rsp+190h] [rbp+90h] BYREF
  char v42; // [rsp+198h] [rbp+98h]
  __int64 v43; // [rsp+1A0h] [rbp+A0h]

  *(_BYTE *)(a2 + 8) = 27;
  v5 = "isShareSheetShown";
  v6 = 17;
  v7 = a1 + 29;
  v8 = "isFrameWrapperNull";
  v10 = a1 + 28;
  v11 = "isViewCreatedCalled";
  v13 = a1 + 27;
  v14 = "argsInitForShareSheet";
  v16 = a1 + 26;
  v17 = "isStartModalSuccessful";
  v19 = a1 + 25;
  v20 = "getTopLevelHostSuccessful";
  v22 = a1 + 24;
  v23 = "isSetPositionSuccessful";
  v25 = a1 + 23;
  v26 = "isShareSheetCentered";
  v28 = a1 + 22;
  v29 = "getFrameWindowSuccessful";
  v31 = a1 + 21;
  v32 = "getTitleBarSuccessful";
  v34 = a1 + 20;
  v35 = "getFrameSuccessful";
  v37 = a1 + 19;
  v38 = "isDesktopMonitor";
  v40 = a1 + 18;
  v41 = "isErrorFlow";
  v43 = a1 + 17;
  *(_QWORD *)a2 = "isPreviousDismissSuccessful";
  v9 = 18;
  v12 = 19;
  v15 = 21;
  v18 = 22;
  v21 = 25;
  v24 = 23;
  v27 = 20;
  v30 = 24;
  v33 = 21;
  v36 = 18;
  v39 = 16;
  v42 = 11;
  tson::output_archive::operator()<bool &>(a2, (char *)(a1 + 16), a3);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v41,
           (__int64)&v38,
           (__int64 *)&v35,
           (__int64)&v32,
           (__int64)&v29,
           (__int64 *)&v26,
           (__int64 *)&v23,
           (__int64 *)&v20,
           (__int64)&v17,
           (__int64)&v14,
           (__int64)&v11,
           (__int64)&v8,
           (__int64 *)&v5);
}
