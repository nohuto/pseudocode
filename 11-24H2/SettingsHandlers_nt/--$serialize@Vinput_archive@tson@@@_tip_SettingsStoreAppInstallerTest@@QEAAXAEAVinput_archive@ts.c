/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_SettingsStoreAppInstallerTest@@QEAAXAEAVinput_archive@tson@@@Z @ 0x180192CC0
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z @ 0x1801B4790 (-deserialize@-$merged_data@U_tip_SettingsStoreAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVinput.c)
 * Callees:
 *     ??$process@V?$nvp@AEA_K@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@@Z @ 0x180109424 (--$process@V-$nvp@AEA_K@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEA_K@1@@Z.c)
 *     ??$process@V?$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18019045C (--$process@V-$nvp@AEAH@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@@Z @ 0x180190E7C (--$process@V-$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winr.c)
 *     ??$process@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@tson@@V?$nvp@AEAG@2@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@V?$nvp@AEA_N@2@V52@V52@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAG@1@1111111$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@2$$QEAV?$nvp@AEA_N@1@33@Z @ 0x180190FE4 (--$process@V-$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationMode_ea_180190FE4.c)
 *     ??$process@V?$nvp@AEA_K@tson@@V?$nvp@AEAH@2@V?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@2@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@2@V?$nvp@AEAG@2@V62@V62@V62@V62@V62@V62@V62@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V72@V?$nvp@AEA_N@2@V82@V82@V82@V82@V82@V82@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEA_K@1@$$QEAV?$nvp@AEAH@1@$$QEAV?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAG@1@4444444$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@5$$QEAV?$nvp@AEA_N@1@666666@Z @ 0x180191560 (--$process@V-$nvp@AEA_K@tson@@V-$nvp@AEAH@2@V-$nvp@AEAW4AppInstallType@InstallControl@Preview@St.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55740385@@@details@wil@@QEAA_NXZ @ 0x1801B3744 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55740385@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall _tip_SettingsStoreAppInstallerTest::serialize<tson::input_archive>(
        __int64 a1,
        tson::input_archive *a2)
{
  __int64 v5; // [rsp+B0h] [rbp-80h] BYREF
  char v6; // [rsp+B8h] [rbp-78h]
  __int64 v7; // [rsp+C0h] [rbp-70h]
  __int64 v8; // [rsp+C8h] [rbp-68h] BYREF
  char v9; // [rsp+D0h] [rbp-60h]
  __int64 v10; // [rsp+D8h] [rbp-58h]
  __int64 v11; // [rsp+E0h] [rbp-50h] BYREF
  char v12; // [rsp+E8h] [rbp-48h]
  __int64 v13; // [rsp+F0h] [rbp-40h]
  __int64 v14; // [rsp+F8h] [rbp-38h] BYREF
  char v15; // [rsp+100h] [rbp-30h]
  __int64 v16; // [rsp+108h] [rbp-28h]
  __int64 v17; // [rsp+110h] [rbp-20h] BYREF
  char v18; // [rsp+118h] [rbp-18h]
  __int64 v19; // [rsp+120h] [rbp-10h]
  __int64 v20; // [rsp+128h] [rbp-8h] BYREF
  char v21; // [rsp+130h] [rbp+0h]
  __int64 v22; // [rsp+138h] [rbp+8h]
  __int64 v23; // [rsp+140h] [rbp+10h] BYREF
  char v24; // [rsp+148h] [rbp+18h]
  __int64 v25; // [rsp+150h] [rbp+20h]
  __int64 v26; // [rsp+158h] [rbp+28h] BYREF
  char v27; // [rsp+160h] [rbp+30h]
  __int64 v28; // [rsp+168h] [rbp+38h]
  __int64 v29; // [rsp+170h] [rbp+40h] BYREF
  char v30; // [rsp+178h] [rbp+48h]
  __int64 v31; // [rsp+180h] [rbp+50h]
  __int64 v32; // [rsp+188h] [rbp+58h] BYREF
  char v33; // [rsp+190h] [rbp+60h]
  __int64 v34; // [rsp+198h] [rbp+68h]
  __int64 v35; // [rsp+1A0h] [rbp+70h] BYREF
  char v36; // [rsp+1A8h] [rbp+78h]
  __int64 v37; // [rsp+1B0h] [rbp+80h]
  __int64 v38; // [rsp+1B8h] [rbp+88h] BYREF
  char v39; // [rsp+1C0h] [rbp+90h]
  __int64 v40; // [rsp+1C8h] [rbp+98h]
  __int64 v41; // [rsp+1D0h] [rbp+A0h] BYREF
  char v42; // [rsp+1D8h] [rbp+A8h]
  __int64 v43; // [rsp+1E0h] [rbp+B0h]
  __int64 v44; // [rsp+1E8h] [rbp+B8h] BYREF
  char v45; // [rsp+1F0h] [rbp+C0h]
  __int64 v46; // [rsp+1F8h] [rbp+C8h]
  const char *v47; // [rsp+200h] [rbp+D0h] BYREF
  char v48; // [rsp+208h] [rbp+D8h]
  __int64 v49; // [rsp+210h] [rbp+E0h]
  const char *v50; // [rsp+218h] [rbp+E8h] BYREF
  char v51; // [rsp+220h] [rbp+F0h]
  __int64 v52; // [rsp+228h] [rbp+F8h]
  const char *v53; // [rsp+230h] [rbp+100h] BYREF
  char v54; // [rsp+238h] [rbp+108h]
  __int64 v55; // [rsp+240h] [rbp+110h]
  __int64 v56; // [rsp+248h] [rbp+118h] BYREF
  char v57; // [rsp+250h] [rbp+120h]
  __int64 v58; // [rsp+258h] [rbp+128h]
  __int64 v59; // [rsp+260h] [rbp+130h] BYREF
  char v60; // [rsp+268h] [rbp+138h]
  __int64 v61; // [rsp+270h] [rbp+140h]
  __int64 v62; // [rsp+278h] [rbp+148h] BYREF
  char v63; // [rsp+280h] [rbp+150h]
  __int64 v64; // [rsp+288h] [rbp+158h]
  __int64 v65; // [rsp+290h] [rbp+160h] BYREF
  char v66; // [rsp+298h] [rbp+168h]
  __int64 v67; // [rsp+2A0h] [rbp+170h]

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55740385>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55740385>::GetImpl'::`2'::impl) )
  {
    v57 = 18;
    v56 = (__int64)"isCTAUpdateAllowed";
    v58 = a1 + 133;
    v59 = (__int64)"isInCTARegion";
    v61 = a1 + 132;
    v62 = (__int64)"isInternetUpdateAllowed";
    v64 = a1 + 131;
    v65 = (__int64)"isAutomaticInstallAllowedByPolicy";
    v67 = a1 + 17;
    v5 = (__int64)"isNetworkAvailableAndNotConstrained";
    v7 = a1 + 130;
    v8 = (__int64)"isPowerSupplyAdequate";
    v10 = a1 + 129;
    v11 = (__int64)"isInstallerAllowedToInstallProduct";
    v13 = a1 + 128;
    v14 = (__int64)"packageFamilyName";
    v16 = a1 + 96;
    v17 = (__int64)"productId";
    v19 = a1 + 64;
    v20 = (__int64)"minimumVersion.Revision";
    v22 = a1 + 58;
    v23 = (__int64)"minimumVersion.Build";
    v25 = a1 + 56;
    v26 = (__int64)"minimumVersion.Minor";
    v28 = a1 + 54;
    v29 = (__int64)"minimumVersion.Major";
    v31 = a1 + 52;
    v32 = (__int64)"installedVersion.Revision";
    v34 = a1 + 50;
    v35 = (__int64)"installedVersion.Build";
    v37 = a1 + 48;
    v38 = (__int64)"installedVersion.Minor";
    v40 = a1 + 46;
    v60 = 13;
    v63 = 23;
    v66 = 33;
    v6 = 35;
    v9 = 21;
    v12 = 34;
    v15 = 17;
    v18 = 9;
    v21 = 23;
    v24 = 20;
    v27 = 20;
    v30 = 20;
    v33 = 25;
    v36 = 22;
    v39 = 22;
    v41 = (__int64)"installedVersion.Major";
    v42 = 22;
    v43 = a1 + 44;
    v45 = 12;
    v44 = (__int64)"installState";
    v48 = 11;
    v46 = a1 + 40;
    v51 = 18;
    v47 = "installType";
    v49 = a1 + 36;
    v50 = "installError.value";
    v52 = a1 + 32;
    v53 = "bytesDownloaded";
    v55 = a1 + 24;
    v54 = 15;
    return tson::input_archive::process<tson::nvp<unsigned __int64 &>,tson::nvp<int &>,tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallType &>,tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
             a2,
             (__int64)&v53,
             (__int64)&v50,
             (__int64)&v47,
             (__int64)&v44,
             (__int64)&v41,
             (__int64)&v38,
             (__int64)&v35,
             (__int64)&v32,
             (__int64)&v29,
             (__int64)&v26,
             (__int64)&v23,
             (__int64)&v20,
             (__int64)&v17,
             (__int64)&v14,
             (__int64)&v11,
             (__int64)&v8,
             (__int64)&v5,
             (__int64)&v65,
             (__int64)&v62,
             (__int64)&v59,
             (__int64)&v56);
  }
  else
  {
    v45 = 35;
    v44 = (__int64)"isNetworkAvailableAndNotConstrained";
    v46 = a1 + 130;
    v41 = (__int64)"isPowerSupplyAdequate";
    v43 = a1 + 129;
    v38 = (__int64)"isInstallerAllowedToInstallProduct";
    v40 = a1 + 128;
    v35 = (__int64)"packageFamilyName";
    v37 = a1 + 96;
    v32 = (__int64)"productId";
    v34 = a1 + 64;
    v29 = (__int64)"minimumVersion.Revision";
    v31 = a1 + 58;
    v26 = (__int64)"minimumVersion.Build";
    v28 = a1 + 56;
    v23 = (__int64)"minimumVersion.Minor";
    v25 = a1 + 54;
    v20 = (__int64)"minimumVersion.Major";
    v22 = a1 + 52;
    v17 = (__int64)"installedVersion.Revision";
    v19 = a1 + 50;
    v14 = (__int64)"installedVersion.Build";
    v16 = a1 + 48;
    v11 = (__int64)"installedVersion.Minor";
    v13 = a1 + 46;
    v8 = (__int64)"installedVersion.Major";
    v10 = a1 + 44;
    v5 = (__int64)"installState";
    v7 = a1 + 40;
    v47 = "installType";
    v49 = a1 + 36;
    v50 = "installError.value";
    v52 = a1 + 32;
    v42 = 21;
    v39 = 34;
    v36 = 17;
    v33 = 9;
    v30 = 23;
    v27 = 20;
    v24 = 20;
    v21 = 20;
    v18 = 25;
    v15 = 22;
    v12 = 22;
    v9 = 22;
    v6 = 12;
    v48 = 11;
    v51 = 18;
    v53 = "bytesDownloaded";
    v54 = 15;
    v55 = a1 + 24;
    tson::input_archive::process<tson::nvp<unsigned __int64 &>>((__int64)a2, (__int64)&v53);
    tson::input_archive::process<tson::nvp<int &>>((__int64)a2, (__int64)&v50);
    tson::input_archive::process<tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallType &>>(
      (__int64)a2,
      (__int64)&v47);
    return tson::input_archive::process<tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
             a2,
             (__int64)&v5,
             (__int64)&v8,
             (__int64)&v11,
             (__int64)&v14,
             (__int64)&v17,
             (__int64)&v20,
             (__int64)&v23,
             (__int64)&v26,
             (__int64)&v29,
             &v32,
             &v35,
             (__int64)&v38,
             (__int64)&v41,
             (__int64)&v44);
  }
}
