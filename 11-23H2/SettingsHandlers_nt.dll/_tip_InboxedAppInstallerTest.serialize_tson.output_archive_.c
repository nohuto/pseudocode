/*
 * XREFs of ??$serialize@Voutput_archive@tson@@@_tip_InboxedAppInstallerTest@@QEAAXAEAVoutput_archive@tson@@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_InboxedAppInstallerTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAH@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@@Z
 *     ??$process@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@tson@@V?$nvp@AEAG@2@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@V42@V?$nvp@AEAV?$optional@_N@std@@@2@V?$nvp@AEA_N@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAG@1@1111111$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@22$$QEAV?$nvp@AEAV?$optional@_N@std@@@1@$$QEAV?$nvp@AEA_N@1@@Z
 */

void __fastcall _tip_InboxedAppInstallerTest::serialize<tson::output_archive>(__int64 a1, tson::output_archive *a2)
{
  const char *v3; // [rsp+80h] [rbp-80h] BYREF
  char v4; // [rsp+88h] [rbp-78h]
  __int64 v5; // [rsp+90h] [rbp-70h]
  const char *v6; // [rsp+98h] [rbp-68h] BYREF
  char v7; // [rsp+A0h] [rbp-60h]
  __int64 v8; // [rsp+A8h] [rbp-58h]
  const char *v9; // [rsp+B0h] [rbp-50h] BYREF
  char v10; // [rsp+B8h] [rbp-48h]
  __int64 v11; // [rsp+C0h] [rbp-40h]
  const char *v12; // [rsp+C8h] [rbp-38h] BYREF
  char v13; // [rsp+D0h] [rbp-30h]
  __int64 v14; // [rsp+D8h] [rbp-28h]
  const char *v15; // [rsp+E0h] [rbp-20h] BYREF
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
  __int64 v45; // [rsp+1D0h] [rbp+D0h] BYREF
  char v46; // [rsp+1D8h] [rbp+D8h]
  __int64 v47; // [rsp+1E0h] [rbp+E0h]
  __int64 v48; // [rsp+1E8h] [rbp+E8h] BYREF
  char v49; // [rsp+1F0h] [rbp+F0h]
  __int64 v50; // [rsp+1F8h] [rbp+F8h]

  v10 = 20;
  v9 = "invalidPackageVolume";
  v13 = 21;
  v11 = a1 + 17;
  v12 = "isPowerSupplyAdequate";
  v14 = a1 + 144;
  v15 = "localPackagePath";
  v17 = a1 + 112;
  v18 = (__int64)"packageFamilyName";
  v20 = a1 + 80;
  v21 = (__int64)"productId";
  v23 = a1 + 48;
  v24 = (__int64)"minimumVersion.Revision";
  v26 = a1 + 46;
  v27 = (__int64)"minimumVersion.Build";
  v29 = a1 + 44;
  v30 = (__int64)"minimumVersion.Minor";
  v32 = a1 + 42;
  v33 = (__int64)"minimumVersion.Major";
  v35 = a1 + 40;
  v36 = (__int64)"installedVersion.Revision";
  v38 = a1 + 38;
  v39 = (__int64)"installedVersion.Build";
  v41 = a1 + 36;
  v42 = (__int64)"installedVersion.Minor";
  v44 = a1 + 34;
  v45 = (__int64)"installedVersion.Major";
  v47 = a1 + 32;
  v48 = (__int64)"installState";
  v50 = a1 + 28;
  v6 = "installException.value";
  v8 = a1 + 24;
  v3 = "installError.value";
  v5 = a1 + 20;
  v16 = 16;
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
  v7 = 22;
  v4 = 18;
  tson::output_archive::process<tson::nvp<int &>>((__int64)a2, (__int64 *)&v3);
  tson::output_archive::process<tson::nvp<int &>>((__int64)a2, (__int64 *)&v6);
  tson::output_archive::process<tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<std::optional<bool> &>,tson::nvp<bool &>>(
    a2,
    (__int64)&v48,
    &v45,
    &v42,
    &v39,
    &v36,
    &v33,
    &v30,
    &v27,
    &v24,
    (__int64)&v21,
    (__int64)&v18,
    (__int64)&v15,
    (__int64)&v12,
    (__int64 *)&v9);
}
