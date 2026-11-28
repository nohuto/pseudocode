/*
 * XREFs of ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x18017BF20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A3A8 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18001A6A4 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800394A0 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x180055834 (-GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAU.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771C0 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18008ED48 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x1800FA5E8 (-GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z.c)
 *     ?GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z @ 0x1800FB8BC (-GetThemeColor@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAKPEA_N@Z.c)
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z @ 0x1800FB980 (-GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x1800FBA8C (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__.c)
 *     ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x18017AFFC (-AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewIt.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::GetSettingsCollection(RTL_SRWLOCK *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  SystemSettings::Personalization::ThemeHelper *v6; // rcx
  unsigned int CurrentTheme; // eax
  SystemSettings::Personalization::ThemeHelper *v8; // rcx
  int ThemeImageName; // eax
  SystemSettings::Personalization::ThemeHelper *v10; // rcx
  __int64 v11; // rdx
  int ResourceStringById; // eax
  HSTRING v13; // rbx
  PCWSTR StringRawBuffer; // rsi
  HSTRING v15; // rdi
  PCWSTR v16; // rax
  int v17; // esi
  __int64 v18; // rdx
  PCWSTR v19; // rax
  SystemSettings::Personalization::ThemeHelper *v20; // rcx
  int v21; // eax
  int v22; // r15d
  char v23; // r14
  HSTRING v24; // rsi
  PCWSTR v25; // rax
  int v26; // eax
  int v27; // r14d
  __int64 v28; // rax
  __int64 v29; // rdx
  int ValueW; // eax
  int v31; // eax
  HSTRING v32; // r14
  PCWSTR v33; // rax
  int v34; // eax
  int v35; // r15d
  bool v37[8]; // [rsp+48h] [rbp-C0h] BYREF
  OLECHAR *v38; // [rsp+50h] [rbp-B8h] BYREF
  DWORD pcbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  struct ITheme *v40; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v41[2]; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  WCHAR *v43[3]; // [rsp+78h] [rbp-90h] BYREF
  HSTRING v44; // [rsp+90h] [rbp-78h] BYREF
  HSTRING v45; // [rsp+98h] [rbp-70h] BYREF
  RTL_SRWLOCK *v46; // [rsp+A0h] [rbp-68h] BYREF
  _WORD pvData[264]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v46, this + 32);
  v40 = 0LL;
  v2 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear((_DWORD *)this[26].Ptr);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 98LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)v4);
    goto LABEL_44;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  CurrentTheme = SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(v6, &v40);
  v3 = CurrentTheme;
  if ( CurrentTheme )
  {
    if ( (int)(CurrentTheme + 0x80000000) >= 0 && CurrentTheme != -2147483638 )
    {
      v4 = CurrentTheme;
      v5 = 172LL;
      goto LABEL_50;
    }
    goto LABEL_43;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageName(v8, v40, &string);
  v3 = ThemeImageName;
  if ( ThemeImageName >= 0 )
  {
    ThemeImageName = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v10, v40, (int *)pcbData);
    v3 = ThemeImageName;
    if ( ThemeImageName != -2147024893 && ThemeImageName < 0 )
    {
      v11 = 110LL;
      goto LABEL_6;
    }
    WindowsDeleteString(0LL);
    v44 = 0LL;
    ResourceStringById = GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Personalize_Themes_FormatImage",
                           *((struct Windows::ApplicationModel::Resources::Core::IResourceMap **)this[33].Ptr + 8),
                           &v44);
    v3 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x72,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v44);
      goto LABEL_7;
    }
    memset(v43, 0, sizeof(v43));
    v13 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v15 = v44;
    v16 = WindowsGetStringRawBuffer(v44, 0LL);
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            v43,
            v16,
            StringRawBuffer,
            pcbData[0]);
    if ( v17 < 0 )
    {
      v18 = 117LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v17);
LABEL_16:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v43);
      WindowsDeleteString(v15);
      WindowsDeleteString(v13);
      v3 = v17;
      goto LABEL_44;
    }
    if ( pcbData[0] == 1 )
      v19 = WindowsGetStringRawBuffer(v13, 0LL);
    else
      v19 = v43[0];
    v17 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            0,
            (__int64)&unk_18030035C,
            (__int64)L"SystemSettings_Personalize_Themes_Background",
            (__int64)v19,
            0,
            0);
    if ( v17 < 0 )
    {
      v18 = 124LL;
      goto LABEL_15;
    }
    v41[0] = 0;
    SystemSettings::Personalization::ThemeHelper::GetThemeColor(v20, v40, v41, v37);
    WindowsDeleteString(0LL);
    v45 = 0LL;
    v21 = GetResourceStringById(
            (const WCHAR *)L"SystemSettings_Personalize_Themes_AutoColor",
            *((struct Windows::ApplicationModel::Resources::Core::IResourceMap **)this[33].Ptr + 8),
            &v45);
    v17 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x82,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v21);
      WindowsDeleteString(v45);
      goto LABEL_16;
    }
    v22 = v41[0];
    v23 = !v37[0];
    v24 = v45;
    v25 = WindowsGetStringRawBuffer(v45, 0LL);
    v26 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            1u,
            (__int64)&unk_180300230,
            (__int64)L"SystemSettings_Personalize_Themes_Color",
            (__int64)v25,
            v23,
            v22);
    v27 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v26);
LABEL_26:
      WindowsDeleteString(v24);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v43);
      WindowsDeleteString(v15);
      WindowsDeleteString(v13);
      v3 = v27;
      goto LABEL_44;
    }
    v38 = 0LL;
    v28 = *(_QWORD *)v40;
    v38 = 0LL;
    v27 = (*(__int64 (__fastcall **)(struct ITheme *, OLECHAR **))(v28 + 312))(v40, &v38);
    if ( v27 < 0 )
    {
      v29 = 139LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v27);
LABEL_30:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v38);
      goto LABEL_26;
    }
    v27 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
            (__int64)this,
            2u,
            (__int64)&unk_180300294,
            (__int64)L"SystemSettings_Personalize_Themes_Sounds",
            (__int64)v38,
            0,
            0);
    if ( v27 < 0 )
    {
      v29 = 145LL;
      goto LABEL_29;
    }
    pcbData[0] = 520;
    ValueW = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0LL, 2u, 0LL, pvData, pcbData);
    if ( ValueW )
    {
      pvData[0] = 0;
      if ( ValueW > 0 )
        ValueW = (unsigned __int16)ValueW | 0x80070000;
    }
    if ( ValueW >= 0 )
    {
      v27 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3u,
              (__int64)&unk_1803001BC,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              (__int64)pvData,
              0,
              0);
      if ( v27 < 0 )
      {
        v29 = 166LL;
        goto LABEL_29;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x94,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ValueW);
      WindowsDeleteString(0LL);
      *(_QWORD *)pcbData = 0LL;
      v31 = GetResourceStringById(
              (const WCHAR *)L"SystemSettings_Personalize_Themes_CustomCursor",
              *((struct Windows::ApplicationModel::Resources::Core::IResourceMap **)this[33].Ptr + 8),
              (HSTRING *)pcbData);
      v27 = v31;
      if ( v31 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x97,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v31);
        WindowsDeleteString(*(HSTRING *)pcbData);
        goto LABEL_30;
      }
      v32 = *(HSTRING *)pcbData;
      v33 = WindowsGetStringRawBuffer(*(HSTRING *)pcbData, 0LL);
      v34 = SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
              (__int64)this,
              3u,
              (__int64)&unk_1803001BC,
              (__int64)L"SystemSettings_Personalize_Themes_MouseCursor",
              (__int64)v33,
              0,
              0);
      v35 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v34);
        WindowsDeleteString(v32);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v38);
        WindowsDeleteString(v24);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v43);
        WindowsDeleteString(v15);
        WindowsDeleteString(v13);
        v3 = v35;
        goto LABEL_44;
      }
      WindowsDeleteString(v32);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v38);
    WindowsDeleteString(v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v43);
    WindowsDeleteString(v15);
    WindowsDeleteString(v13);
LABEL_43:
    v3 = 0;
    goto LABEL_44;
  }
  v11 = 103LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)ThemeImageName);
LABEL_7:
  WindowsDeleteString(string);
LABEL_44:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v40);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v46);
  return v3;
}
