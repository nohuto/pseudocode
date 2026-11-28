/*
 * XREFs of ?GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800303B0 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800364D0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800378F0 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180039260 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800392B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180039300 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18003F018 (-GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAU.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18005021C (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x1800B76CC (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::GetValue(
        SystemSettings::Personalization::ThemeSettingItem *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  const WCHAR *v11; // rax
  int v12; // edx
  unsigned int v13; // r8d
  const WCHAR *v14; // rcx
  HRESULT v15; // eax
  int v16; // edx
  unsigned int v17; // r8d
  HSTRING v18; // rdi
  int ActivationFactory; // ebx
  const WCHAR *v20; // rax
  int v21; // eax
  unsigned int v22; // ebx
  const WCHAR *v23; // rax
  int UInt32; // eax
  unsigned int v25; // ebx
  const WCHAR *v26; // rax
  unsigned int v27; // edi
  int v28; // ebx
  const WCHAR *v29; // rax
  int Int32; // eax
  unsigned int v31; // ebx
  const WCHAR *v32; // rax
  int Boolean; // eax
  unsigned int v34; // ebx
  const WCHAR *v35; // rax
  unsigned __int8 v36; // di
  int v37; // ebx
  const WCHAR *v38; // rax
  int ResourceStringById; // eax
  unsigned int v40; // ebx
  __int64 v41; // rdi
  __int64 v42; // rsi
  HSTRING v43; // rbx
  PCWSTR v44; // rax
  int v45; // edi
  __int64 v46; // rdx
  const WCHAR *v47; // rax
  int v48; // eax
  unsigned int v49; // ebx
  const WCHAR *v50; // rax
  int v51; // eax
  unsigned int v52; // ebx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-60h]
  BOOL bIgnoreCasea; // [rsp+20h] [rbp-60h]
  BOOL bIgnoreCaseb; // [rsp+20h] [rbp-60h]
  BOOL bIgnoreCasec; // [rsp+20h] [rbp-60h]
  BOOL bIgnoreCased; // [rsp+20h] [rbp-60h]
  BOOL bIgnoreCasee; // [rsp+20h] [rbp-60h]
  BOOL bIgnoreCasef; // [rsp+20h] [rbp-60h]
  BOOL bIgnoreCaseg; // [rsp+20h] [rbp-60h]
  BOOL bIgnoreCaseh; // [rsp+20h] [rbp-60h]
  BOOL bIgnoreCasei; // [rsp+20h] [rbp-60h]
  BOOL bIgnoreCasej; // [rsp+20h] [rbp-60h]
  HSTRING v64; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER v67; // [rsp+58h] [rbp-28h] BYREF
  __int64 v68; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = -1LL;
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"ThemeImagePath", -1, 0) == 2 )
  {
    v8 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 27), a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v8,
        bIgnoreCase);
      return v9;
    }
    return 0LL;
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"ThemeName", -1, 0) == 2 )
  {
    v14 = &LocaleName;
    if ( *((_QWORD *)this + 30) )
      v14 = (const WCHAR *)*((_QWORD *)this + 30);
    string = 0LL;
    do
      ++v7;
    while ( v14[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v12, v13);
      __debugbreak();
    }
    if ( (int)v7 + 1 < (unsigned int)v7 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL, v12, v13);
      __debugbreak();
    }
    v15 = WindowsCreateStringReference(v14, v7, &hstringHeader, &string);
    if ( v15 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v15, v16, v17);
      __debugbreak();
    }
    v18 = string;
    ActivationFactory = 0;
    EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
    if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
    {
      v68 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v67,
        L"Windows.Foundation.PropertyValue",
        0x21u,
        0x20u);
      ActivationFactory = RoGetActivationFactory(
                            v68,
                            &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                            &SystemSettings::DataModel::PropValueHelper::_pPVStatics);
      v68 = 0LL;
    }
    LeaveCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
    if ( ActivationFactory < 0
      || (ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                                SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                v18,
                                a3),
          ActivationFactory < 0) )
    {
      *a3 = 0LL;
    }
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4E,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)ActivationFactory,
        bIgnoreCasea);
      return (unsigned int)ActivationFactory;
    }
    return 0LL;
  }
  v20 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v20, -1, L"SecondaryText", -1, 0) == 2 )
  {
    v21 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 33), a3);
    v22 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x52,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v21,
        bIgnoreCaseb);
      return v22;
    }
    return 0LL;
  }
  v23 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v23, -1, L"ThemeColor", -1, 0) == 2 )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 72), a3);
    v25 = UInt32;
    if ( UInt32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)UInt32,
        bIgnoreCasec);
      return v25;
    }
    return 0LL;
  }
  v26 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v26, -1, L"BackgroundColor", -1, 0) == 2 )
  {
    v27 = *((_DWORD *)this + 73);
    v28 = 0;
    EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
    if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
    {
      v68 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v67,
        L"Windows.Foundation.PropertyValue",
        0x21u,
        0x20u);
      v28 = RoGetActivationFactory(
              v68,
              &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
              &SystemSettings::DataModel::PropValueHelper::_pPVStatics);
      v68 = 0LL;
    }
    LeaveCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
    if ( v28 < 0
      || (v28 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                  SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                  v27,
                  a3),
          v28 < 0) )
    {
      *a3 = 0LL;
    }
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5A,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v28,
        bIgnoreCased);
      return (unsigned int)v28;
    }
    return 0LL;
  }
  v29 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v29, -1, L"ThemeId", -1, 0) == 2 )
  {
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 74), a3);
    v31 = Int32;
    if ( Int32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)Int32,
        bIgnoreCasee);
      return v31;
    }
    return 0LL;
  }
  v32 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v32, -1, L"IsAutoColorEnabled", -1, 0) == 2 )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 300), a3);
    v34 = Boolean;
    if ( Boolean < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x62,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)Boolean,
        bIgnoreCasef);
      return v34;
    }
    return 0LL;
  }
  v35 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v35, -1, L"IsBackgroundImageSupported", -1, 0) == 2 )
  {
    v36 = *((_BYTE *)this + 301);
    v37 = 0;
    EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
    if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
    {
      v68 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v67,
        L"Windows.Foundation.PropertyValue",
        0x21u,
        0x20u);
      v37 = RoGetActivationFactory(
              v68,
              &GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
              &SystemSettings::DataModel::PropValueHelper::_pPVStatics);
      v68 = 0LL;
    }
    LeaveCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
    if ( v37 < 0
      || (v37 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                  SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                  v36,
                  a3),
          v37 < 0) )
    {
      *a3 = 0LL;
    }
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x66,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v37,
        bIgnoreCaseg);
      return (unsigned int)v37;
    }
    return 0LL;
  }
  v38 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v38, -1, L"ThemeAutomationName", -1, 0) == 2 )
  {
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    WindowsDeleteString(0LL);
    v64 = 0LL;
    ResourceStringById = GetResourceStringById(
                           L"SystemSettings_Personalize_Themes_AutomationText",
                           *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)this + 26)
                                                                                               + 64LL),
                           &v64);
    v40 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6C,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)ResourceStringById,
        bIgnoreCaseh);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
      WindowsDeleteString(v64);
      return v40;
    }
    v41 = *((_QWORD *)this + 33);
    v42 = *((_QWORD *)this + 30);
    v43 = v64;
    v44 = WindowsGetStringRawBuffer(v64, 0LL);
    v45 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            &hstringHeader,
            v44,
            v42,
            v41);
    if ( v45 < 0 )
    {
      v46 = 110LL;
LABEL_55:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v46,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v45,
        bIgnoreCaseh);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
      WindowsDeleteString(v43);
      return (unsigned int)v45;
    }
    v45 = SystemSettings::DataModel::PropValueHelper::CreateString(
            (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
            a3);
    if ( v45 < 0 )
    {
      v46 = 111LL;
      goto LABEL_55;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&hstringHeader);
    WindowsDeleteString(v43);
    return 0LL;
  }
  v47 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v47, -1, L"SystemUsesLightMode", -1, 0) == 2 )
  {
    v48 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 302), a3);
    v49 = v48;
    if ( v48 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)(unsigned int)v48,
      bIgnoreCasei);
    return v49;
  }
  else
  {
    v50 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v50, -1, L"IsSpotlightTheme", -1, 0) != 2 )
      return 0LL;
    v51 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 303), a3);
    v52 = v51;
    if ( v51 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)(unsigned int)v51,
      bIgnoreCasej);
    return v52;
  }
}
