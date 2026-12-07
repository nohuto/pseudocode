/*
 * XREFs of ?AddTileToAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJPEAUILockScreenSettingsTileData@lockframework@@@Z
 * Callers:
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::AddTileToAllLockScreenStatusTiles(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        struct lockframework::ILockScreenSettingsTileData *a2)
{
  __int64 (__fastcall *v4)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *); // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *); // rbx
  int v8; // eax
  __int64 v9; // rdx
  HSTRING *v10; // r8
  char v11; // bl
  HSTRING *v12; // r8
  WCHAR *v13; // rcx
  int ResourceStringById; // eax
  int v15; // eax
  __int64 v16; // rdx
  HSTRING newString; // [rsp+30h] [rbp-29h] BYREF
  HSTRING v19; // [rsp+38h] [rbp-21h] BYREF
  struct SystemSettings::Personalization::LockScreenStatusApp *v20; // [rsp+40h] [rbp-19h] BYREF
  HSTRING v21; // [rsp+48h] [rbp-11h] BYREF
  _DWORD v22[4]; // [rsp+50h] [rbp-9h] BYREF
  GUID v23; // [rsp+60h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+70h] [rbp+17h] BYREF
  HSTRING string; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v21 = 0LL;
  v4 = *(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *))(*(_QWORD *)a2 + 48LL);
  wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
    &v21,
    0LL);
  v5 = v4(a2, &v21);
  v6 = v5;
  if ( v5 >= 0 )
  {
    newString = 0LL;
    v7 = *(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, HSTRING *))(*(_QWORD *)a2 + 56LL);
    wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
      &newString,
      0LL);
    v8 = v7(a2, &newString);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v22[0] = 0;
      v8 = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, _DWORD *))(*(_QWORD *)a2 + 72LL))(
             a2,
             v22);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v23 = GUID_NULL;
        v8 = (*(__int64 (__fastcall **)(struct lockframework::ILockScreenSettingsTileData *, GUID *))(*(_QWORD *)a2 + 64LL))(
               a2,
               &v23);
        v6 = v8;
        if ( v8 >= 0 )
        {
          if ( v22[0]
            || (string = 0LL,
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &hstringHeader,
                  (PCWSTR)&stru_1802F75A8,
                  5u,
                  4u),
                wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
                  &newString,
                  0LL),
                WindowsDuplicateString(string, &newString),
                wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
                  &v21,
                  0LL),
                v8 = SystemSettings::DataModel::GetResourceStringById(
                       L"SystemSettings_Personalize_LockScreenNone",
                       &v21,
                       v10),
                v6 = v8,
                v8 >= 0) )
          {
            v19 = 0LL;
            v11 = *((_BYTE *)this + 257);
            wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
              &v19,
              0LL);
            v13 = L"SystemSettings_Personalize_LockScreenAppsBadgeDescription";
            if ( !v11 )
            {
              v13 = L"SystemSettings_Personalize_LockScreenAppsTileDescription";
            }
            ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v13, &v19, v12);
            v6 = ResourceStringById;
            if ( ResourceStringById >= 0 )
            {
              v20 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
              *(GUID *)&hstringHeader.Reserved.Reserved1 = v23;
              v15 = SystemSettings::Personalization::LockScreenStatusApp::CreateInstance(
                      v21,
                      newString,
                      v19,
                      (struct _GUID *)&hstringHeader,
                      a2,
                      &v20);
              v6 = v15;
              if ( v15 >= 0 )
              {
                v15 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                        *((_QWORD *)this + 33),
                        0,
                        (__int64)v20,
                        1);
                v6 = v15;
                if ( v15 >= 0 )
                {
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
                  Windows::Internal::String::~String(&v19);
                  Windows::Internal::String::~String(&newString);
                  v6 = 0;
                  goto LABEL_25;
                }
                v16 = 724LL;
              }
              else
              {
                v16 = 722LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v16,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
                (const char *)(unsigned int)v15);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                713LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
                (const char *)(unsigned int)ResourceStringById);
            }
            Windows::Internal::String::~String(&v19);
            goto LABEL_6;
          }
          v9 = 708LL;
        }
        else
        {
          v9 = 703LL;
        }
      }
      else
      {
        v9 = 701LL;
      }
    }
    else
    {
      v9 = 699LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v8);
LABEL_6:
    Windows::Internal::String::~String(&newString);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    697LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
    (const char *)(unsigned int)v5);
LABEL_25:
  Windows::Internal::String::~String(&v21);
  return v6;
}
