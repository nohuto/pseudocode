/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_SettingsStoreAppInstallerTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18013CC3C
 * Callers:
 *     ?serialize@?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180159EE0 (-serialize@-$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVoutput_.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_K@tson@@V?$nvp@AEAH@2@V?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@2@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@2@V?$nvp@AEAG@2@V62@V62@V62@V62@V62@V62@V62@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V72@V?$nvp@AEAV?$optional@_N@std@@@2@V82@V82@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@$$QEAV?$nvp@AEAH@1@$$QEAV?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAG@1@4444444$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@5$$QEAV?$nvp@AEAV?$optional@_N@std@@@1@66@Z @ 0x18013BA34 (--$process@V-$nvp@AEA_K@tson@@V-$nvp@AEAH@2@V-$nvp@AEAW4AppInstallType@InstallControl@Preview@St.c)
 */

void __fastcall _tip_SettingsStoreAppInstallerTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2)
{
  __int64 v2; // [rsp+90h] [rbp-80h] BYREF
  char v3; // [rsp+98h] [rbp-78h]
  __int64 v4; // [rsp+A0h] [rbp-70h]
  __int64 v5; // [rsp+A8h] [rbp-68h] BYREF
  char v6; // [rsp+B0h] [rbp-60h]
  __int64 v7; // [rsp+B8h] [rbp-58h]
  __int64 v8; // [rsp+C0h] [rbp-50h] BYREF
  char v9; // [rsp+C8h] [rbp-48h]
  __int64 v10; // [rsp+D0h] [rbp-40h]
  __int64 v11; // [rsp+D8h] [rbp-38h] BYREF
  char v12; // [rsp+E0h] [rbp-30h]
  __int64 v13; // [rsp+E8h] [rbp-28h]
  __int64 v14; // [rsp+F0h] [rbp-20h] BYREF
  char v15; // [rsp+F8h] [rbp-18h]
  __int64 v16; // [rsp+100h] [rbp-10h]
  __int64 v17; // [rsp+108h] [rbp-8h] BYREF
  char v18; // [rsp+110h] [rbp+0h]
  __int64 v19; // [rsp+118h] [rbp+8h]
  __int64 v20; // [rsp+120h] [rbp+10h] BYREF
  char v21; // [rsp+128h] [rbp+18h]
  __int64 v22; // [rsp+130h] [rbp+20h]
  __int64 v23; // [rsp+138h] [rbp+28h] BYREF
  char v24; // [rsp+140h] [rbp+30h]
  __int64 v25; // [rsp+148h] [rbp+38h]
  __int64 v26; // [rsp+150h] [rbp+40h] BYREF
  char v27; // [rsp+158h] [rbp+48h]
  __int64 v28; // [rsp+160h] [rbp+50h]
  __int64 v29; // [rsp+168h] [rbp+58h] BYREF
  char v30; // [rsp+170h] [rbp+60h]
  __int64 v31; // [rsp+178h] [rbp+68h]
  __int64 v32; // [rsp+180h] [rbp+70h] BYREF
  char v33; // [rsp+188h] [rbp+78h]
  __int64 v34; // [rsp+190h] [rbp+80h]
  __int64 v35; // [rsp+198h] [rbp+88h] BYREF
  char v36; // [rsp+1A0h] [rbp+90h]
  __int64 v37; // [rsp+1A8h] [rbp+98h]
  __int64 v38; // [rsp+1B0h] [rbp+A0h] BYREF
  char v39; // [rsp+1B8h] [rbp+A8h]
  __int64 v40; // [rsp+1C0h] [rbp+B0h]
  __int64 v41; // [rsp+1C8h] [rbp+B8h] BYREF
  char v42; // [rsp+1D0h] [rbp+C0h]
  __int64 v43; // [rsp+1D8h] [rbp+C8h]
  const char *v44; // [rsp+1E0h] [rbp+D0h] BYREF
  char v45; // [rsp+1E8h] [rbp+D8h]
  __int64 v46; // [rsp+1F0h] [rbp+E0h]
  const char *v47; // [rsp+1F8h] [rbp+E8h] BYREF
  char v48; // [rsp+200h] [rbp+F0h]
  __int64 v49; // [rsp+208h] [rbp+F8h]
  const char *v50; // [rsp+210h] [rbp+100h] BYREF
  char v51; // [rsp+218h] [rbp+108h]
  __int64 v52; // [rsp+220h] [rbp+110h]

  v3 = 35;
  v2 = (__int64)"isNetworkAvailableAndNotConstrained";
  v6 = 21;
  v4 = a1 + 132;
  v5 = (__int64)"isPowerSupplyAdequate";
  v7 = a1 + 130;
  v8 = (__int64)"isInstallerAllowedToInstallProduct";
  v10 = a1 + 128;
  v11 = (__int64)"packageFamilyName";
  v13 = a1 + 96;
  v14 = (__int64)"productId";
  v16 = a1 + 64;
  v17 = (__int64)"minimumVersion.Revision";
  v19 = a1 + 58;
  v20 = (__int64)"minimumVersion.Build";
  v22 = a1 + 56;
  v23 = (__int64)"minimumVersion.Minor";
  v25 = a1 + 54;
  v26 = (__int64)"minimumVersion.Major";
  v28 = a1 + 52;
  v29 = (__int64)"installedVersion.Revision";
  v31 = a1 + 50;
  v32 = (__int64)"installedVersion.Build";
  v34 = a1 + 48;
  v35 = (__int64)"installedVersion.Minor";
  v37 = a1 + 46;
  v38 = (__int64)"installedVersion.Major";
  v40 = a1 + 44;
  v41 = (__int64)"installState";
  v43 = a1 + 40;
  v44 = "installType";
  v46 = a1 + 36;
  v47 = "installError.value";
  v49 = a1 + 32;
  v9 = 34;
  v12 = 17;
  v15 = 9;
  v18 = 23;
  v21 = 20;
  v24 = 20;
  v27 = 20;
  v30 = 25;
  v33 = 22;
  v36 = 22;
  v39 = 22;
  v42 = 12;
  v45 = 11;
  v48 = 18;
  v51 = 15;
  v50 = "bytesDownloaded";
  v52 = a1 + 24;
  tson::output_archive::process<tson::nvp<unsigned __int64 &>,tson::nvp<int &>,tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallType &>,tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<std::optional<bool> &>,tson::nvp<std::optional<bool> &>,tson::nvp<std::optional<bool> &>>(
    a2,
    (__int64 *)&v50,
    (__int64 *)&v47,
    (__int64)&v44,
    (__int64)&v41,
    &v38,
    &v35,
    &v32,
    &v29,
    &v26,
    &v23,
    &v20,
    &v17,
    (__int64)&v14,
    (__int64)&v11,
    (__int64)&v8,
    (__int64)&v5,
    (__int64)&v2);
}
