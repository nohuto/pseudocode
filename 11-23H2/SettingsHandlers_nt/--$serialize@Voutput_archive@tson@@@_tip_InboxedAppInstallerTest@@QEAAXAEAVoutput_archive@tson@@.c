/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_InboxedAppInstallerTest@@QEAAXAEAVoutput_archive@tson@@@Z @ 0x18013C7F4
 * Callers:
 *     ?serialize@?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z @ 0x180159C30 (-serialize@-$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVoutput_archiv.c)
 * Callees:
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z @ 0x18013AFA4 (--$process@V-$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAH@1@@Z.c)
 *     ??$process@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@tson@@V?$nvp@AEAG@2@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@V42@V?$nvp@AEAV?$optional@_N@std@@@2@V?$nvp@AEA_N@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAG@1@1111111$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@22$$QEAV?$nvp@AEAV?$optional@_N@std@@@1@$$QEAV?$nvp@AEA_N@1@@Z @ 0x18013B578 (--$process@V-$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationMode_ea_18013B578.c)
 */

void __fastcall _tip_InboxedAppInstallerTest::serialize<tson::output_archive>(
        __int64 a1,
        tson::output_archive *a2,
        __int64 a3)
{
  __int64 v4; // r8
  const char *v5; // [rsp+80h] [rbp-80h] BYREF
  char v6; // [rsp+88h] [rbp-78h]
  __int64 v7; // [rsp+90h] [rbp-70h]
  const char *v8; // [rsp+98h] [rbp-68h] BYREF
  char v9; // [rsp+A0h] [rbp-60h]
  __int64 v10; // [rsp+A8h] [rbp-58h]
  const char *v11; // [rsp+B0h] [rbp-50h] BYREF
  char v12; // [rsp+B8h] [rbp-48h]
  __int64 v13; // [rsp+C0h] [rbp-40h]
  const char *v14; // [rsp+C8h] [rbp-38h] BYREF
  char v15; // [rsp+D0h] [rbp-30h]
  __int64 v16; // [rsp+D8h] [rbp-28h]
  const char *v17; // [rsp+E0h] [rbp-20h] BYREF
  char v18; // [rsp+E8h] [rbp-18h]
  __int64 v19; // [rsp+F0h] [rbp-10h]
  __int64 v20; // [rsp+F8h] [rbp-8h] BYREF
  char v21; // [rsp+100h] [rbp+0h]
  __int64 v22; // [rsp+108h] [rbp+8h]
  __int64 v23; // [rsp+110h] [rbp+10h] BYREF
  char v24; // [rsp+118h] [rbp+18h]
  __int64 v25; // [rsp+120h] [rbp+20h]
  __int64 v26; // [rsp+128h] [rbp+28h] BYREF
  char v27; // [rsp+130h] [rbp+30h]
  __int64 v28; // [rsp+138h] [rbp+38h]
  __int64 v29; // [rsp+140h] [rbp+40h] BYREF
  char v30; // [rsp+148h] [rbp+48h]
  __int64 v31; // [rsp+150h] [rbp+50h]
  __int64 v32; // [rsp+158h] [rbp+58h] BYREF
  char v33; // [rsp+160h] [rbp+60h]
  __int64 v34; // [rsp+168h] [rbp+68h]
  __int64 v35; // [rsp+170h] [rbp+70h] BYREF
  char v36; // [rsp+178h] [rbp+78h]
  __int64 v37; // [rsp+180h] [rbp+80h]
  __int64 v38; // [rsp+188h] [rbp+88h] BYREF
  char v39; // [rsp+190h] [rbp+90h]
  __int64 v40; // [rsp+198h] [rbp+98h]
  __int64 v41; // [rsp+1A0h] [rbp+A0h] BYREF
  char v42; // [rsp+1A8h] [rbp+A8h]
  __int64 v43; // [rsp+1B0h] [rbp+B0h]
  __int64 v44; // [rsp+1B8h] [rbp+B8h] BYREF
  char v45; // [rsp+1C0h] [rbp+C0h]
  __int64 v46; // [rsp+1C8h] [rbp+C8h]
  __int64 v47; // [rsp+1D0h] [rbp+D0h] BYREF
  char v48; // [rsp+1D8h] [rbp+D8h]
  __int64 v49; // [rsp+1E0h] [rbp+E0h]
  __int64 v50; // [rsp+1E8h] [rbp+E8h] BYREF
  char v51; // [rsp+1F0h] [rbp+F0h]
  __int64 v52; // [rsp+1F8h] [rbp+F8h]

  v12 = 20;
  v11 = "invalidPackageVolume";
  v15 = 21;
  v13 = a1 + 17;
  v14 = "isPowerSupplyAdequate";
  v16 = a1 + 144;
  v17 = "localPackagePath";
  v19 = a1 + 112;
  v20 = (__int64)"packageFamilyName";
  v22 = a1 + 80;
  v23 = (__int64)"productId";
  v25 = a1 + 48;
  v26 = (__int64)"minimumVersion.Revision";
  v28 = a1 + 46;
  v29 = (__int64)"minimumVersion.Build";
  v31 = a1 + 44;
  v32 = (__int64)"minimumVersion.Minor";
  v34 = a1 + 42;
  v35 = (__int64)"minimumVersion.Major";
  v37 = a1 + 40;
  v38 = (__int64)"installedVersion.Revision";
  v40 = a1 + 38;
  v41 = (__int64)"installedVersion.Build";
  v43 = a1 + 36;
  v44 = (__int64)"installedVersion.Minor";
  v46 = a1 + 34;
  v47 = (__int64)"installedVersion.Major";
  v49 = a1 + 32;
  v50 = (__int64)"installState";
  v52 = a1 + 28;
  v8 = "installException.value";
  v10 = a1 + 24;
  v5 = "installError.value";
  v7 = a1 + 20;
  v18 = 16;
  v21 = 17;
  v24 = 9;
  v27 = 23;
  v30 = 20;
  v33 = 20;
  v36 = 20;
  v39 = 25;
  v42 = 22;
  v45 = 22;
  v48 = 22;
  v51 = 12;
  v9 = 22;
  v6 = 18;
  tson::output_archive::process<tson::nvp<int &>>((__int64)a2, (__int64 *)&v5, a3);
  tson::output_archive::process<tson::nvp<int &>>((__int64)a2, (__int64 *)&v8, v4);
  tson::output_archive::process<tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<std::optional<bool> &>,tson::nvp<bool &>>(
    a2,
    (__int64)&v50,
    &v47,
    &v44,
    &v41,
    &v38,
    &v35,
    &v32,
    &v29,
    &v26,
    (__int64)&v23,
    (__int64)&v20,
    (__int64)&v17,
    (__int64)&v14,
    (__int64 *)&v11);
}
