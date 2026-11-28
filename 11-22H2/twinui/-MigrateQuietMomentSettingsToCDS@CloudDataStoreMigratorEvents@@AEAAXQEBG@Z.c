/*
 * XREFs of ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z @ 0x1800D03BC
 * Callers:
 *     ?MigrateDoNotDisturbSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ @ 0x1800CF8C0 (-MigrateDoNotDisturbSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x18002E2F0 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x1800430D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ @ 0x18006BB80 (--1-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A5DC4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$load@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@AEBU?$ItemReference@UQuietMoment@Notifications@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_load_options@1@PEBD@Z @ 0x1800CC028 (--$load@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@QEAA-AV-$cloud_store_data@UQu.c)
 *     ??$load_internal@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietMoment@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CC3DC (--$load_internal@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_.c)
 *     ??$make_cloud_store_data_reference@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@YA?AU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@PEBG0@Z @ 0x1800CC65C (--$make_cloud_store_data_reference@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@YA-AU-$I.c)
 *     ??$make_cloud_store_data_reference@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@YA?AU?$ItemReference@UQuietMoment@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@PEBG0@Z @ 0x1800CC730 (--$make_cloud_store_data_reference@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@YA-AU-$ItemRefe.c)
 *     ??$save@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@QEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@AEBU?$ItemReference@UQuietMoment@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KPEBD@Z @ 0x1800CCE1C (--$save@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@QEAA-AVcloud_store_save_result.c)
 *     ??1?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@QEAA@XZ @ 0x1800CE780 (--1-$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@QEAA@X.c)
 *     ??1?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800CE8D8 (--1-$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180146318 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180232ACC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x1802967C0 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOption.c)
 *     ??1cloud_store@wil@@QEAA@XZ @ 0x180297318 (--1cloud_store@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS(
        CloudDataStoreMigratorEvents *this,
        OLECHAR *a2)
{
  const WCHAR *v3; // r8
  LSTATUS v4; // eax
  bool v5; // sf
  unsigned __int16 *v6; // rdx
  LSTATUS ValueW; // eax
  bool v8; // sf
  __int64 v9; // rdx
  __int64 v10; // rdx
  const char *v11; // r9
  const char *v12; // r9
  int bIgnoreCase; // [rsp+20h] [rbp-408h]
  DWORD pcbData; // [rsp+40h] [rbp-3E8h] BYREF
  int v15[10]; // [rsp+48h] [rbp-3E0h] BYREF
  __int64 v16; // [rsp+70h] [rbp-3B8h] BYREF
  char v17; // [rsp+80h] [rbp-3A8h] BYREF
  char v18; // [rsp+81h] [rbp-3A7h]
  _BYTE v19[32]; // [rsp+88h] [rbp-3A0h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-380h]
  __int64 v21; // [rsp+B0h] [rbp-378h]
  int v22; // [rsp+B8h] [rbp-370h]
  char v23; // [rsp+BCh] [rbp-36Ch]
  _BYTE v24[8]; // [rsp+F0h] [rbp-338h] BYREF
  _BYTE v25[32]; // [rsp+F8h] [rbp-330h] BYREF
  __int64 v26; // [rsp+118h] [rbp-310h]
  __int64 v27; // [rsp+120h] [rbp-308h]
  int v28; // [rsp+128h] [rbp-300h]
  char v29; // [rsp+12Ch] [rbp-2FCh]
  _QWORD v30[4]; // [rsp+160h] [rbp-2C8h] BYREF
  _QWORD v31[8]; // [rsp+180h] [rbp-2A8h] BYREF
  _QWORD v32[8]; // [rsp+1C0h] [rbp-268h] BYREF
  _WORD Src[256]; // [rsp+200h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+0h]

  try
  {
    wil::cloud_store::cloud_store(v15);
    wil::make_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietMoment>(v31, a2);
    std::string::string(v30, &byte_180495107);
    wil::cloud_store::load_internal<Windows::Data::DoNotDisturb::QuietMoment>(
      (__int64)v15,
      (__int64)&v17,
      7,
      (__int64)v31,
      v30);
    std::string::~string((__int64)v30);
    if ( v17 )
      goto LABEL_30;
    wil::make_cloud_store_data_reference<Windows::Data::Notifications::QuietHoursProfile>(v32, a2);
    wil::cloud_store::load<Windows::Data::Notifications::QuietMoment>((int)v15, (__int64)v24, (int)v32, 5);
    if ( v24[0] )
    {
      v18 = v24[1];
      std::wstring::operator=(v19, v25);
      v23 = v29;
      v20 = v26;
      v21 = v27;
      v22 = v28;
      v17 = v24[0];
LABEL_29:
      wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>((__int64)v24);
      Windows::Data::Platform::ItemReference<Windows::Data::Notifications::QuietHoursProfile>::~ItemReference<Windows::Data::Notifications::QuietHoursProfile>(
        (__int64)v32,
        v9);
LABEL_30:
      wil::cloud_store::save<Windows::Data::DoNotDisturb::QuietMoment>((__int64)v15, &v16, (__int64)&v17, (__int64)v31);
      wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>((__int64)&v17);
      Windows::Data::Platform::ItemReference<Windows::Data::Notifications::QuietHoursProfile>::~ItemReference<Windows::Data::Notifications::QuietHoursProfile>(
        (__int64)v31,
        v10);
      wil::cloud_store::~cloud_store((wil::cloud_store *)v15);
      return;
    }
    memset_0(Src, 0, sizeof(Src));
    if ( CompareStringOrdinal(a2, -1, L"QuietMomentEmergency", -1, 1) == 2 )
    {
      v3 = L"OffProfile";
    }
    else
    {
      if ( CompareStringOrdinal(a2, -1, L"QuietMomentFullScreen", -1, 1) == 2
        || CompareStringOrdinal(a2, -1, L"QuietMomentPresentation", -1, 1) == 2 )
      {
        v18 = 1;
        pcbData = 512;
        ValueW = RegGetValueW(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\Profiles",
                   L"DefaultQuietMomentProfile",
                   2u,
                   0LL,
                   Src,
                   &pcbData);
        v8 = ValueW < 0;
        if ( ValueW )
        {
          Src[0] = 0;
          if ( ValueW > 0 )
            v8 = 1;
        }
        if ( !v8 )
          std::wstring::assign(v19, Src);
        goto LABEL_28;
      }
      if ( CompareStringOrdinal(a2, -1, L"QuietMomentGame", -1, 1) != 2 )
      {
        if ( CompareStringOrdinal(a2, -1, L"QuietMomentPostOOBE", -1, 1) == 2
          || CompareStringOrdinal(a2, -1, L"QuietMomentFocus", -1, 1) == 2 )
        {
          v18 = 1;
          v6 = L"Microsoft.QuietHoursProfile.PriorityOnly";
          goto LABEL_21;
        }
        if ( CompareStringOrdinal(a2, -1, L"QuietMomentScheduled", -1, 1) != 2 )
        {
          v12 = (const char *)(unsigned int)wil::verify_hresult<long>(2147549183LL);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x13F,
            (int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
            v12,
            bIgnoreCase);
        }
        v18 = 0;
        v20 = 828000000000LL;
        v21 = 252000000000LL;
        v22 = 0;
        pcbData = 512;
        v4 = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\Profiles",
               L"DefaultQuietMomentScheduledProfile",
               2u,
               0LL,
               Src,
               &pcbData);
LABEL_16:
        v5 = v4 < 0;
        if ( v4 )
        {
          Src[0] = 0;
          if ( v4 > 0 )
            v5 = 1;
        }
        if ( v5 )
          goto LABEL_28;
        v6 = Src;
LABEL_21:
        std::wstring::assign(v19, v6);
LABEL_28:
        v17 = 1;
        goto LABEL_29;
      }
      v3 = (const WCHAR *)L"DefaultQuietMomentGameProfile";
    }
    pcbData = 512;
    v18 = 1;
    v4 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\Profiles",
           v3,
           2u,
           0LL,
           Src,
           &pcbData);
    goto LABEL_16;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x146,
      (unsigned int)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
      v11);
  }
}
