/*
 * XREFs of ?GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  const WCHAR *v12; // rcx
  HRESULT v13; // eax
  HSTRING v14; // rdi
  int ActivationFactory; // ebx
  const WCHAR *v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  const WCHAR *v19; // rax
  int UInt32; // eax
  unsigned int v21; // ebx
  const WCHAR *v22; // rax
  unsigned int v23; // edi
  int v24; // ebx
  const WCHAR *v25; // rax
  int Int32; // eax
  unsigned int v27; // ebx
  const WCHAR *v28; // rax
  int Boolean; // eax
  unsigned int v30; // ebx
  const WCHAR *v31; // rax
  unsigned __int8 v32; // di
  int v33; // ebx
  const WCHAR *v34; // rax
  int ResourceStringById; // eax
  unsigned int v36; // ebx
  __int64 v37; // rdi
  __int64 v38; // rsi
  HSTRING v39; // rbx
  PCWSTR v40; // rax
  int v41; // edi
  __int64 v42; // rdx
  const WCHAR *v43; // rax
  int v44; // eax
  unsigned int v45; // ebx
  const WCHAR *v46; // rax
  int v47; // eax
  unsigned int v48; // ebx
  HSTRING v49; // [rsp+30h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-48h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  HSTRING_HEADER v52; // [rsp+58h] [rbp-28h] BYREF
  __int64 v53; // [rsp+70h] [rbp-10h]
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
        74LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v8);
      return v9;
    }
    return 0LL;
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"ThemeName", -1, 0) == 2 )
  {
    v12 = &LocaleName;
    if ( *((_QWORD *)this + 30) )
    {
      v12 = (const WCHAR *)*((_QWORD *)this + 30);
    }
    string = 0LL;
    do
    {
      ++v7;
    }
    while ( v12[v7] );
    if ( v7 > 0xFFFFFFFF )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    if ( (int)v7 + 1 < (unsigned int)v7 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
      __debugbreak();
    }
    v13 = WindowsCreateStringReference(v12, v7, &hstringHeader, &string);
    if ( v13 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v13);
      __debugbreak();
    }
    v14 = string;
    ActivationFactory = 0;
    EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
    if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
    {
      v53 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v52,
        L"Windows.Foundation.PropertyValue",
        0x21u,
        0x20u);
      ActivationFactory = RoGetActivationFactory(
                            v53,
                            (__int64)&GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
                            (__int64)&SystemSettings::DataModel::PropValueHelper::_pPVStatics);
      v53 = 0LL;
    }
    LeaveCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
    if ( ActivationFactory < 0
      || (ActivationFactory = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                                SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                v14,
                                a3),
          ActivationFactory < 0) )
    {
      *a3 = 0LL;
    }
    if ( ActivationFactory < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        78LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)ActivationFactory);
      return (unsigned int)ActivationFactory;
    }
    return 0LL;
  }
  v16 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v16, -1, L"SecondaryText", -1, 0) == 2 )
  {
    v17 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 33), a3);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        82LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v17);
      return v18;
    }
    return 0LL;
  }
  v19 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v19, -1, L"ThemeColor", -1, 0) == 2 )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 72), a3);
    v21 = UInt32;
    if ( UInt32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        86LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)UInt32);
      return v21;
    }
    return 0LL;
  }
  v22 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v22, -1, L"BackgroundColor", -1, 0) == 2 )
  {
    v23 = *((_DWORD *)this + 73);
    v24 = 0;
    EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
    if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
    {
      v53 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v52,
        L"Windows.Foundation.PropertyValue",
        0x21u,
        0x20u);
      v24 = RoGetActivationFactory(
              v53,
              (__int64)&GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
              (__int64)&SystemSettings::DataModel::PropValueHelper::_pPVStatics);
      v53 = 0LL;
    }
    LeaveCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
    if ( v24 < 0
      || (v24 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                  SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                  v23,
                  a3),
          v24 < 0) )
    {
      *a3 = 0LL;
    }
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        90LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v24);
      return (unsigned int)v24;
    }
    return 0LL;
  }
  v25 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v25, -1, L"ThemeId", -1, 0) == 2 )
  {
    Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(*((_DWORD *)this + 74), a3);
    v27 = Int32;
    if ( Int32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        94LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)Int32);
      return v27;
    }
    return 0LL;
  }
  v28 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v28, -1, L"IsAutoColorEnabled", -1, 0) == 2 )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 300), a3);
    v30 = Boolean;
    if ( Boolean < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        98LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)Boolean);
      return v30;
    }
    return 0LL;
  }
  v31 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v31, -1, L"IsBackgroundImageSupported", -1, 0) == 2 )
  {
    v32 = *((_BYTE *)this + 301);
    v33 = 0;
    EnterCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
    if ( !SystemSettings::DataModel::PropValueHelper::_pPVStatics )
    {
      v53 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &v52,
        L"Windows.Foundation.PropertyValue",
        0x21u,
        0x20u);
      v33 = RoGetActivationFactory(
              v53,
              (__int64)&GUID_629bdbc8_d932_4ff4_96b9_8d96c5c1e858,
              (__int64)&SystemSettings::DataModel::PropValueHelper::_pPVStatics);
      v53 = 0LL;
    }
    LeaveCriticalSection(&SystemSettings::DataModel::PropValueHelper::_staticsLock);
    if ( v33 < 0
      || (v33 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                  SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                  v32,
                  a3),
          v33 < 0) )
    {
      *a3 = 0LL;
    }
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        102LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v33);
      return (unsigned int)v33;
    }
    return 0LL;
  }
  v34 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v34, -1, L"ThemeAutomationName", -1, 0) == 2 )
  {
    memset(&hstringHeader, 0, sizeof(hstringHeader));
    WindowsDeleteString(0LL);
    v49 = 0LL;
    ResourceStringById = GetResourceStringById(
                           L"SystemSettings_Personalize_Themes_AutomationText",
                           *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*((_QWORD *)this + 26)
                                                                                               + 64LL),
                           &v49);
    v36 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        108LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)ResourceStringById);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      WindowsDeleteString(v49);
      return v36;
    }
    v37 = *((_QWORD *)this + 33);
    v38 = *((_QWORD *)this + 30);
    v39 = v49;
    v40 = WindowsGetStringRawBuffer(v49, 0LL);
    v41 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
            (WCHAR **)&hstringHeader,
            v40,
            v38,
            v37);
    if ( v41 < 0 )
    {
      v42 = 110LL;
LABEL_55:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v42,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
        (const char *)(unsigned int)v41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      WindowsDeleteString(v39);
      return (unsigned int)v41;
    }
    v41 = SystemSettings::DataModel::PropValueHelper::CreateString(
            (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
            a3);
    if ( v41 < 0 )
    {
      v42 = 111LL;
      goto LABEL_55;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
    WindowsDeleteString(v39);
    return 0LL;
  }
  v43 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v43, -1, L"SystemUsesLightMode", -1, 0) == 2 )
  {
    v44 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 302), a3);
    v45 = v44;
    if ( v44 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      115LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)(unsigned int)v44);
    return v45;
  }
  else
  {
    v46 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v46, -1, L"IsSpotlightTheme", -1, 0) != 2 )
    {
      return 0LL;
    }
    v47 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 303), a3);
    v48 = v47;
    if ( v47 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      119LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)(unsigned int)v47);
    return v48;
  }
}
