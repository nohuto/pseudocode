/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_SettingsStoreAppInstallerTest@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_K@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 *     ??$process@V?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@tson@@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@2@V?$nvp@AEAG@2@V42@V42@V42@V42@V42@V42@V42@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V52@V?$nvp@AEAV?$optional@_N@std@@@2@V62@V62@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAG@1@2222222$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@3$$QEAV?$nvp@AEAV?$optional@_N@std@@@1@44@Z
 */

void __fastcall _tip_SettingsStoreAppInstallerTest::serialize<tson::input_archive>(__int64 a1, tson::input_archive *a2)
{
  const char *v3; // [rsp+80h] [rbp-80h] BYREF
  char v4; // [rsp+88h] [rbp-78h]
  __int64 v5; // [rsp+90h] [rbp-70h]
  const char *v6; // [rsp+98h] [rbp-68h] BYREF
  char v7; // [rsp+A0h] [rbp-60h]
  __int64 v8; // [rsp+A8h] [rbp-58h]
  __int64 v9; // [rsp+B0h] [rbp-50h] BYREF
  char v10; // [rsp+B8h] [rbp-48h]
  __int64 v11; // [rsp+C0h] [rbp-40h]
  __int64 v12; // [rsp+C8h] [rbp-38h] BYREF
  char v13; // [rsp+D0h] [rbp-30h]
  __int64 v14; // [rsp+D8h] [rbp-28h]
  __int64 v15; // [rsp+E0h] [rbp-20h] BYREF
  char v16; // [rsp+E8h] [rbp-18h]
  __int64 v17; // [rsp+F0h] [rbp-10h]
  __int64 v18; // [rsp+F8h] [rbp-8h] BYREF
  char v19; // [rsp+100h] [rbp+0h]
  __int64 v20; // [rsp+108h] [rbp+8h]
  __int64 v21; // [rsp+110h] [rbp+10h] BYREF
  char v22; // [rsp+118h] [rbp+18h]
  __int64 v23; // [rsp+120h] [rbp+20h]
  __int64 v24; // [rsp+128h] [rbp+28h] BYREF
  char v25; // [rsp+130h] [rbp+30h]
  __int64 v26; // [rsp+138h] [rbp+38h]
  __int64 v27; // [rsp+140h] [rbp+40h] BYREF
  char v28; // [rsp+148h] [rbp+48h]
  __int64 v29; // [rsp+150h] [rbp+50h]
  __int64 v30; // [rsp+158h] [rbp+58h] BYREF
  char v31; // [rsp+160h] [rbp+60h]
  __int64 v32; // [rsp+168h] [rbp+68h]
  __int64 v33; // [rsp+170h] [rbp+70h] BYREF
  char v34; // [rsp+178h] [rbp+78h]
  __int64 v35; // [rsp+180h] [rbp+80h]
  __int64 v36; // [rsp+188h] [rbp+88h] BYREF
  char v37; // [rsp+190h] [rbp+90h]
  __int64 v38; // [rsp+198h] [rbp+98h]
  __int64 v39; // [rsp+1A0h] [rbp+A0h] BYREF
  char v40; // [rsp+1A8h] [rbp+A8h]
  __int64 v41; // [rsp+1B0h] [rbp+B0h]
  __int64 v42; // [rsp+1B8h] [rbp+B8h] BYREF
  char v43; // [rsp+1C0h] [rbp+C0h]
  __int64 v44; // [rsp+1C8h] [rbp+C8h]
  const char *v45; // [rsp+1D0h] [rbp+D0h] BYREF
  char v46; // [rsp+1D8h] [rbp+D8h]
  __int64 v47; // [rsp+1E0h] [rbp+E0h]
  const char *v48; // [rsp+1E8h] [rbp+E8h] BYREF
  char v49; // [rsp+1F0h] [rbp+F0h]
  __int64 v50; // [rsp+1F8h] [rbp+F8h]
  const char *v51; // [rsp+200h] [rbp+100h] BYREF
  char v52; // [rsp+208h] [rbp+108h]
  __int64 v53; // [rsp+210h] [rbp+110h]

  v10 = 35;
  v9 = (__int64)"isNetworkAvailableAndNotConstrained";
  v13 = 21;
  v11 = a1 + 132;
  v12 = (__int64)"isPowerSupplyAdequate";
  v14 = a1 + 130;
  v15 = (__int64)"isInstallerAllowedToInstallProduct";
  v17 = a1 + 128;
  v18 = (__int64)"packageFamilyName";
  v20 = a1 + 96;
  v21 = (__int64)"productId";
  v23 = a1 + 64;
  v24 = (__int64)"minimumVersion.Revision";
  v26 = a1 + 58;
  v27 = (__int64)"minimumVersion.Build";
  v29 = a1 + 56;
  v30 = (__int64)"minimumVersion.Minor";
  v32 = a1 + 54;
  v33 = (__int64)"minimumVersion.Major";
  v35 = a1 + 52;
  v36 = (__int64)"installedVersion.Revision";
  v38 = a1 + 50;
  v39 = (__int64)"installedVersion.Build";
  v41 = a1 + 48;
  v42 = (__int64)"installedVersion.Minor";
  v44 = a1 + 46;
  v45 = "installedVersion.Major";
  v47 = a1 + 44;
  v48 = "installState";
  v50 = a1 + 40;
  v51 = "installType";
  v53 = a1 + 36;
  v6 = "installError.value";
  v8 = a1 + 32;
  v16 = 34;
  v19 = 17;
  v22 = 9;
  v25 = 23;
  v28 = 20;
  v31 = 20;
  v34 = 20;
  v37 = 25;
  v40 = 22;
  v43 = 22;
  v46 = 22;
  v49 = 12;
  v52 = 11;
  v7 = 18;
  v4 = 15;
  v3 = "bytesDownloaded";
  v5 = a1 + 24;
  tson::input_archive::process<tson::nvp<unsigned __int64 &>>((__int64)a2, (__int64)&v3);
  tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v6);
  tson::input_archive::process<tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallType &>,tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<std::optional<bool> &>,tson::nvp<std::optional<bool> &>,tson::nvp<std::optional<bool> &>>(
    a2,
    (__int64)&v51,
    (__int64)&v48,
    (__int64)&v45,
    (__int64)&v42,
    (__int64)&v39,
    (__int64)&v36,
    (__int64)&v33,
    (__int64)&v30,
    (__int64)&v27,
    (__int64)&v24,
    &v21,
    &v18,
    (__int64)&v15,
    (__int64)&v12,
    (__int64)&v9);
}
