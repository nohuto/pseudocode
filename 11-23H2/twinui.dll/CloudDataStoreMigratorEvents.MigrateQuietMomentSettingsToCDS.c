/*
 * XREFs of ?MigrateQuietMomentSettingsToCDS@CloudDataStoreMigratorEvents@@AEAAXQEBG@Z
 * Callers:
 *     ?MigrateDoNotDisturbSettingsToCDS@CloudDataStoreMigratorEvents@@UEAAJXZ
 * Callees:
 *     ??$load@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@QEAA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@AEBU?$ItemReference@UQuietMoment@Notifications@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_load_options@1@PEBD@Z
 *     ??$load_internal@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@W4cloud_store_load_options@1@PEBU?$ItemReference@UQuietMoment@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$make_cloud_store_data_reference@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@YA?AU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@PEBG0@Z
 *     ??$make_cloud_store_data_reference@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@YA?AU?$ItemReference@UQuietMoment@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@PEBG0@Z
 *     ??$save@UQuietMoment@DoNotDisturb@Data@Windows@@@cloud_store@wil@@QEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@1@AEBU?$ItemReference@UQuietMoment@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@W4cloud_store_save_options@1@_KPEBD@Z
 *     ??$verify_hresult@J@wil@@YAJJ@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z
 *     ??1?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@XZ
 *     ??1?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ
 *     ??1?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@QEAA@XZ
 *     ??1cloud_store@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=6
void __fastcall CloudDataStoreMigratorEvents::MigrateQuietMomentSettingsToCDS(
        CloudDataStoreMigratorEvents *this,
        char *a2,
        __int64 a3,
        __int64 a4)
{
  const WCHAR *v5; // r8
  LSTATUS v6; // eax
  bool v7; // sf
  char *v8; // rdx
  LSTATUS ValueW; // eax
  bool v10; // sf
  const char *v11; // r9
  const char *v12; // r9
  __int64 bIgnoreCase; // [rsp+20h] [rbp-408h]
  int bIgnoreCasea; // [rsp+20h] [rbp-408h]
  PVOID pvData; // [rsp+28h] [rbp-400h]
  DWORD pcbData; // [rsp+40h] [rbp-3E8h] BYREF
  __int64 v17[5]; // [rsp+48h] [rbp-3E0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-3B8h] BYREF
  char v19; // [rsp+80h] [rbp-3A8h] BYREF
  char v20; // [rsp+81h] [rbp-3A7h]
  __int64 v21[4]; // [rsp+88h] [rbp-3A0h] BYREF
  __int64 v22; // [rsp+A8h] [rbp-380h]
  __int64 v23; // [rsp+B0h] [rbp-378h]
  int v24; // [rsp+B8h] [rbp-370h]
  char v25; // [rsp+BCh] [rbp-36Ch]
  _BYTE v26[8]; // [rsp+F0h] [rbp-338h] BYREF
  _QWORD v27[6]; // [rsp+F8h] [rbp-330h] BYREF
  int v28; // [rsp+128h] [rbp-300h]
  char v29; // [rsp+12Ch] [rbp-2FCh]
  __int64 v30[4]; // [rsp+160h] [rbp-2C8h] BYREF
  int v31[16]; // [rsp+180h] [rbp-2A8h] BYREF
  const void *v32[8]; // [rsp+1C0h] [rbp-268h] BYREF
  char Src[512]; // [rsp+200h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+428h] [rbp+0h]

  try
  {
    wil::cloud_store::cloud_store(v17, (__int64)a2, a3, a4, bIgnoreCase, (__int64)pvData, 30000);
    wil::make_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietMoment>(v31, a2);
    std::string::string(v30, &byte_180494117);
    wil::cloud_store::load_internal<Windows::Data::DoNotDisturb::QuietMoment>(
      (__int64)v17,
      (__int64)&v19,
      7,
      (__int64)v31,
      v30);
    std::string::~string(v30);
    if ( v19 )
    {
      goto LABEL_30;
    }
    wil::make_cloud_store_data_reference<Windows::Data::Notifications::QuietHoursProfile>(v32, a2);
    wil::cloud_store::load<Windows::Data::Notifications::QuietMoment>((__int64)v17, (__int64)v26, (__int64)v32, 5);
    if ( v26[0] )
    {
      v20 = v26[1];
      std::wstring::operator=(v21, v27);
      v25 = v29;
      v22 = v27[4];
      v23 = v27[5];
      v24 = v28;
      v19 = v26[0];
LABEL_29:
      wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>((__int64)v26);
      Windows::Data::Platform::ItemReference<Windows::Data::Notifications::QuietHoursProfile>::~ItemReference<Windows::Data::Notifications::QuietHoursProfile>(v32);
LABEL_30:
      wil::cloud_store::save<Windows::Data::DoNotDisturb::QuietMoment>((__int64)v17, &v18, (__int64)&v19, (__int64)v31);
      wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>((__int64)&v19);
      Windows::Data::Platform::ItemReference<Windows::Data::Notifications::QuietHoursProfile>::~ItemReference<Windows::Data::Notifications::QuietHoursProfile>((const void **)v31);
      wil::cloud_store::~cloud_store((wil::cloud_store *)v17);
      return;
    }
    memset_0(Src, 0, sizeof(Src));
    if ( CompareStringOrdinal((LPCWCH)a2, -1, L"QuietMomentEmergency", -1, 1) == 2 )
    {
      v5 = L"OffProfile";
    }
    else
    {
      if ( CompareStringOrdinal((LPCWCH)a2, -1, L"QuietMomentFullScreen", -1, 1) == 2
        || CompareStringOrdinal((LPCWCH)a2, -1, L"QuietMomentPresentation", -1, 1) == 2 )
      {
        v20 = 1;
        pcbData = 512;
        ValueW = RegGetValueW(
                   HKEY_LOCAL_MACHINE,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\Profiles",
                   L"DefaultQuietMomentProfile",
                   2u,
                   0LL,
                   Src,
                   &pcbData);
        v10 = ValueW < 0;
        if ( ValueW )
        {
          *(_WORD *)Src = 0;
          if ( ValueW > 0 )
          {
            v10 = 1;
          }
        }
        if ( !v10 )
        {
          std::wstring::assign(v21, Src);
        }
        goto LABEL_28;
      }
      if ( CompareStringOrdinal((LPCWCH)a2, -1, L"QuietMomentGame", -1, 1) != 2 )
      {
        if ( CompareStringOrdinal((LPCWCH)a2, -1, L"QuietMomentPostOOBE", -1, 1) == 2
          || CompareStringOrdinal((LPCWCH)a2, -1, L"QuietMomentFocus", -1, 1) == 2 )
        {
          v20 = 1;
          v8 = (char *)L"Microsoft.QuietHoursProfile.PriorityOnly";
          goto LABEL_21;
        }
        if ( CompareStringOrdinal((LPCWCH)a2, -1, L"QuietMomentScheduled", -1, 1) != 2 )
        {
          v12 = (const char *)(unsigned int)wil::verify_hresult<long>(0x8000FFFF);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            319LL,
            (__int64)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
            v12,
            bIgnoreCasea);
        }
        v20 = 0;
        v22 = 828000000000LL;
        v23 = 252000000000LL;
        v24 = 0;
        pcbData = 512;
        v6 = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\Profiles",
               L"DefaultQuietMomentScheduledProfile",
               2u,
               0LL,
               Src,
               &pcbData);
LABEL_16:
        v7 = v6 < 0;
        if ( v6 )
        {
          *(_WORD *)Src = 0;
          if ( v6 > 0 )
          {
            v7 = 1;
          }
        }
        if ( v7 )
        {
          goto LABEL_28;
        }
        v8 = Src;
LABEL_21:
        std::wstring::assign(v21, v8);
LABEL_28:
        v19 = 1;
        goto LABEL_29;
      }
      v5 = L"DefaultQuietMomentGameProfile";
    }
    pcbData = 512;
    v20 = 1;
    v6 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Notifications\\QuietHours\\Profiles",
           v5,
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
      (__int64)"shell\\twinui\\clouddatastoremigratorevents\\lib\\clouddatastoremigratorevents.cpp",
      v11);
  }
}
