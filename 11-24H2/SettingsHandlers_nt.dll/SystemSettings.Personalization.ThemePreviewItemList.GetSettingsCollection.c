/*
 * XREFs of ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection(
        SystemSettings::Personalization::ThemePreviewItemList *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  unsigned int CurrentTheme; // eax
  SystemSettings::Personalization::ThemeHelper *v7; // rcx
  int ThemeImageName; // eax
  SystemSettings::Personalization::ThemeHelper *v9; // rcx
  __int64 v10; // rdx
  int ResourceStringById; // eax
  HSTRING v12; // rbx
  PCWSTR StringRawBuffer; // rsi
  HSTRING v14; // rdi
  PCWSTR v15; // rax
  int v16; // esi
  __int64 v17; // rdx
  PCWSTR v18; // rax
  SystemSettings::Personalization::ThemeHelper *v19; // rcx
  int v20; // eax
  int v21; // edi
  unsigned int v22; // r14d
  char v23; // si
  PCWSTR v24; // rax
  int v25; // eax
  __int64 v26; // rax
  __int64 v27; // rdx
  int ValueW; // eax
  int v29; // eax
  HSTRING v30; // rsi
  PCWSTR v31; // rax
  int v32; // eax
  int v33; // r14d
  bool v35; // [rsp+40h] [rbp-C0h] BYREF
  OLECHAR *v36; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[2]; // [rsp+50h] [rbp-B0h] BYREF
  OLECHAR *v38; // [rsp+58h] [rbp-A8h] BYREF
  struct ITheme *v39; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v40; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v41; // [rsp+70h] [rbp-90h] BYREF
  HSTRING string; // [rsp+78h] [rbp-88h] BYREF
  WCHAR *v43[3]; // [rsp+80h] [rbp-80h] BYREF
  RTL_SRWLOCK *v44; // [rsp+98h] [rbp-68h] BYREF
  _WORD pvData[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  wil::AcquireSRWLockExclusive(&v44, (RTL_SRWLOCK *)this + 32);
  v39 = 0LL;
  v2 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_QWORD *)this + 26));
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 100LL;
LABEL_49:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)v4);
    goto LABEL_43;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(
                   SystemSettings::Personalization::g_themeHelperSingleton,
                   &v39);
  v3 = CurrentTheme;
  if ( CurrentTheme )
  {
    if ( (int)(CurrentTheme + 0x80000000) >= 0 && CurrentTheme != -2147483638 )
    {
      v4 = CurrentTheme;
      v5 = 198LL;
      goto LABEL_49;
    }
    goto LABEL_42;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageName(v7, v39, &string);
  v3 = ThemeImageName;
  if ( ThemeImageName >= 0 )
  {
    pcbData[0] = 0;
    ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v9, v39, (int *)pcbData);
    v3 = ThemeImageName;
    if ( ThemeImageName != -2147024893 && ThemeImageName < 0 )
    {
      v10 = 112LL;
      goto LABEL_6;
    }
    v36 = 0LL;
    WindowsDeleteString(0LL);
    v40 = 0LL;
    ResourceStringById = GetResourceStringById(
                           L"SystemSettings_Personalize_Themes_FormatImage",
                           *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)this + 33)
                                                                                               + 64LL),
                           &v40);
    v3 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        139LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v40);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v36);
      goto LABEL_7;
    }
    memset(v43, 0, sizeof(v43));
    v12 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v14 = v40;
    v15 = WindowsGetStringRawBuffer(v40, 0LL);
    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            v43,
            v15,
            StringRawBuffer,
            pcbData[0]);
    if ( v16 < 0 )
    {
      v17 = 142LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v16);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v43);
LABEL_16:
      WindowsDeleteString(v14);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v36);
      WindowsDeleteString(v12);
      v3 = v16;
      goto LABEL_43;
    }
    if ( pcbData[0] == 1 )
    {
      v18 = WindowsGetStringRawBuffer(v12, 0LL);
    }
    else
    {
      v18 = v43[0];
    }
    v16 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            0,
            (__int64)&unk_18037937C,
            (__int64)L"SystemSettings_Personalize_Themes_Background",
            (__int64)v18,
            0,
            0);
    if ( v16 < 0 )
    {
      v17 = 149LL;
      goto LABEL_15;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v43);
    WindowsDeleteString(v14);
    v41 = 0;
    v35 = 0;
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v19, v39, &v41, &v35);
    WindowsDeleteString(0LL);
    v40 = 0LL;
    v20 = GetResourceStringById(
            L"SystemSettings_Personalize_Themes_AutoColor",
            *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)this + 33) + 64LL),
            &v40);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        156LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v20);
      WindowsDeleteString(v40);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v36);
      WindowsDeleteString(v12);
      v3 = v21;
      goto LABEL_43;
    }
    v22 = v41;
    v23 = !v35;
    v14 = v40;
    v24 = WindowsGetStringRawBuffer(v40, 0LL);
    v25 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            1,
            (__int64)&unk_180379C90,
            (__int64)L"SystemSettings_Personalize_Themes_Color",
            (__int64)v24,
            v23,
            v22);
    v16 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        162LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v25);
      goto LABEL_16;
    }
    v38 = 0LL;
    v26 = *(_QWORD *)v39;
    v38 = 0LL;
    v16 = (*(__int64 (__fastcall **)(struct ITheme *, OLECHAR **))(v26 + 320))(v39, &v38);
    if ( v16 < 0 )
    {
      v27 = 165LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v16);
LABEL_29:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v38);
      goto LABEL_16;
    }
    v16 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            2,
            (__int64)&unk_180379CF4,
            (__int64)L"SystemSettings_Personalize_Themes_Sounds",
            (__int64)v38,
            0,
            0);
    if ( v16 < 0 )
    {
      v27 = 171LL;
      goto LABEL_28;
    }
    pcbData[0] = 520;
    ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, pvData, pcbData);
    if ( ValueW )
    {
      pvData[0] = 0;
      if ( ValueW > 0 )
      {
        ValueW = (unsigned __int16)ValueW | 0x80070000;
      }
    }
    if ( ValueW >= 0 )
    {
      v16 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3,
              (__int64)&unk_180379DBC,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              (__int64)pvData,
              0,
              0);
      if ( v16 < 0 )
      {
        v27 = 192LL;
        goto LABEL_28;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        174LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ValueW);
      WindowsDeleteString(0LL);
      *(_QWORD *)pcbData = 0LL;
      v29 = GetResourceStringById(
              L"SystemSettings_Personalize_Themes_CustomCursor",
              *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)this + 33) + 64LL),
              (HSTRING *)pcbData);
      v16 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          177LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v29);
        WindowsDeleteString(*(HSTRING *)pcbData);
        goto LABEL_29;
      }
      v30 = *(HSTRING *)pcbData;
      v31 = WindowsGetStringRawBuffer(*(HSTRING *)pcbData, 0LL);
      v32 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3,
              (__int64)&unk_180379DBC,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              (__int64)v31,
              0,
              0);
      v33 = v32;
      if ( v32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          183LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v32);
        WindowsDeleteString(v30);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v38);
        WindowsDeleteString(v14);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v36);
        WindowsDeleteString(v12);
        v3 = v33;
        goto LABEL_43;
      }
      WindowsDeleteString(v30);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v38);
    WindowsDeleteString(v14);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v36);
    WindowsDeleteString(v12);
LABEL_42:
    v3 = 0;
    goto LABEL_43;
  }
  v10 = 105LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)ThemeImageName);
LABEL_7:
  WindowsDeleteString(string);
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v44);
  return v3;
}
