/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_InboxedAppInstallerTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x18013C118
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x180155200 (-deserialize@-$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVinput_archi.c)
 * Callees:
 *     ??$process@V?$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z @ 0x18013ACD8 (--$process@V-$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAG@1@@Z.c)
 *     ??$process@V?$nvp@AEAG@tson@@V12@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@V32@V?$nvp@AEAV?$optional@_N@std@@@2@V?$nvp@AEA_N@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@0$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@11$$QEAV?$nvp@AEAV?$optional@_N@std@@@1@$$QEAV?$nvp@AEA_N@1@@Z @ 0x18013AE80 (--$process@V-$nvp@AEAG@tson@@V12@V-$nvp@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G.c)
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18013AF40 (--$process@V-$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@@Z @ 0x18013B504 (--$process@V-$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@win.c)
 */

tson::input_archive *__fastcall _tip_InboxedAppInstallerTest::serialize<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2)
{
  const char *v4; // [rsp+40h] [rbp-C0h] BYREF
  char v5; // [rsp+48h] [rbp-B8h]
  __int64 v6; // [rsp+50h] [rbp-B0h]
  const char *v7; // [rsp+58h] [rbp-A8h] BYREF
  char v8; // [rsp+60h] [rbp-A0h]
  __int64 v9; // [rsp+68h] [rbp-98h]
  const char *v10; // [rsp+70h] [rbp-90h] BYREF
  char v11; // [rsp+78h] [rbp-88h]
  __int64 v12; // [rsp+80h] [rbp-80h]
  const char *v13; // [rsp+88h] [rbp-78h] BYREF
  char v14; // [rsp+90h] [rbp-70h]
  __int64 v15; // [rsp+98h] [rbp-68h]
  const char *v16; // [rsp+A0h] [rbp-60h] BYREF
  char v17; // [rsp+A8h] [rbp-58h]
  __int64 v18; // [rsp+B0h] [rbp-50h]
  const char *v19; // [rsp+B8h] [rbp-48h] BYREF
  char v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  const char *v22; // [rsp+D0h] [rbp-30h] BYREF
  char v23; // [rsp+D8h] [rbp-28h]
  __int64 v24; // [rsp+E0h] [rbp-20h]
  const char *v25; // [rsp+E8h] [rbp-18h] BYREF
  char v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+F8h] [rbp-8h]
  const char *v28; // [rsp+100h] [rbp+0h] BYREF
  char v29; // [rsp+108h] [rbp+8h]
  __int64 v30; // [rsp+110h] [rbp+10h]
  __int64 v31; // [rsp+118h] [rbp+18h] BYREF
  char v32; // [rsp+120h] [rbp+20h]
  __int64 v33; // [rsp+128h] [rbp+28h]
  __int64 v34; // [rsp+130h] [rbp+30h] BYREF
  char v35; // [rsp+138h] [rbp+38h]
  __int64 v36; // [rsp+140h] [rbp+40h]
  __int64 v37; // [rsp+148h] [rbp+48h] BYREF
  char v38; // [rsp+150h] [rbp+50h]
  __int64 v39; // [rsp+158h] [rbp+58h]
  __int64 v40; // [rsp+160h] [rbp+60h] BYREF
  char v41; // [rsp+168h] [rbp+68h]
  __int64 v42; // [rsp+170h] [rbp+70h]
  const char *v43; // [rsp+178h] [rbp+78h] BYREF
  char v44; // [rsp+180h] [rbp+80h]
  __int64 v45; // [rsp+188h] [rbp+88h]
  const char *v46; // [rsp+190h] [rbp+90h] BYREF
  char v47; // [rsp+198h] [rbp+98h]
  __int64 v48; // [rsp+1A0h] [rbp+A0h]
  const char *v49; // [rsp+1A8h] [rbp+A8h] BYREF
  char v50; // [rsp+1B0h] [rbp+B0h]
  __int64 v51; // [rsp+1B8h] [rbp+B8h]

  v32 = 20;
  v31 = (__int64)"invalidPackageVolume";
  v35 = 21;
  v33 = a1 + 17;
  v34 = (__int64)"isPowerSupplyAdequate";
  v36 = a1 + 144;
  v37 = (__int64)"localPackagePath";
  v39 = a1 + 112;
  v40 = (__int64)"packageFamilyName";
  v42 = a1 + 80;
  v43 = "productId";
  v45 = a1 + 48;
  v46 = "minimumVersion.Revision";
  v48 = a1 + 46;
  v49 = "minimumVersion.Build";
  v51 = a1 + 44;
  v28 = "minimumVersion.Minor";
  v30 = a1 + 42;
  v25 = "minimumVersion.Major";
  v27 = a1 + 40;
  v22 = "installedVersion.Revision";
  v24 = a1 + 38;
  v19 = "installedVersion.Build";
  v21 = a1 + 36;
  v16 = "installedVersion.Minor";
  v18 = a1 + 34;
  v13 = "installedVersion.Major";
  v15 = a1 + 32;
  v10 = "installState";
  v12 = a1 + 28;
  v7 = "installException.value";
  v9 = a1 + 24;
  v4 = "installError.value";
  v6 = a1 + 20;
  v38 = 16;
  v41 = 17;
  v44 = 9;
  v47 = 23;
  v50 = 20;
  v29 = 20;
  v26 = 20;
  v23 = 25;
  v20 = 22;
  v17 = 22;
  v14 = 22;
  v11 = 12;
  v8 = 22;
  v5 = 18;
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v4);
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v7);
  tson::input_archive::process<tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState &>>(
    (__int64)a2,
    (__int64)&v10);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)a2, (__int64)&v13);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)a2, (__int64)&v16);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)a2, (__int64)&v19);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)a2, (__int64)&v22);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)a2, (__int64)&v25);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)a2, (__int64)&v28);
  return tson::input_archive::process<tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<std::optional<bool> &>,tson::nvp<bool &>>(
           a2,
           (__int64)&v49,
           (__int64)&v46,
           (__int64)&v43,
           &v40,
           &v37,
           (__int64)&v34,
           &v31);
}
