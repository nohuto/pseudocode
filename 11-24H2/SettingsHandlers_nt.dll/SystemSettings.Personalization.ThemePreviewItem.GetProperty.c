/*
 * XREFs of ?GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKPEAPEAUHSTRING__@@@Z
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::GetProperty(
        SystemSettings::Personalization::ThemePreviewItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int UInt32; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  __int64 v14; // rax
  const unsigned __int16 *v15; // rcx
  int ResourceStringById; // eax
  __int64 v17; // rax
  int v18; // eax
  int v19; // edx
  HSTRING v20; // rsi
  PCWSTR StringRawBuffer; // r15
  PCWSTR v22; // rax
  HSTRING v23; // rbx
  PCWSTR v24; // r14
  PCWSTR v25; // rax
  int v26; // eax
  int v27; // r14d
  int v28; // esi
  __int64 v29; // rdx
  __int64 v30; // r14
  PCWSTR v31; // rax
  PCWSTR v32; // rsi
  PCWSTR v33; // rax
  HSTRING v34; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v35[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  HSTRING v37; // [rsp+80h] [rbp+40h] BYREF
  HSTRING string; // [rsp+88h] [rbp+48h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18035A9C8, (const unsigned __int16 *)a3) )
  {
    UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 28), a3);
    if ( UInt32 < 0 )
    {
      v8 = 237LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)UInt32);
      return (unsigned int)UInt32;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180379DC0, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180379DE0, v10) )
    {
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 34), a3);
      if ( UInt32 < 0 )
      {
        v8 = 245LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180379E08, v11) )
    {
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 75), a3);
      if ( UInt32 < 0 )
      {
        v8 = 249LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180379E30, v12) )
    {
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 296), a3);
      if ( UInt32 < 0 )
      {
        v8 = 253LL;
        goto LABEL_4;
      }
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180379E58, v13) )
    {
      return 0LL;
    }
    WindowsDeleteString(0LL);
    v14 = *((_QWORD *)this + 38);
    v15 = (const unsigned __int16 *)*((_QWORD *)this + 31);
    v37 = 0LL;
    ResourceStringById = GetResourceStringById(
                           v15,
                           *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(v14 + 64),
                           &v37);
    UInt32 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        258LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_30:
      WindowsDeleteString(v37);
      return (unsigned int)UInt32;
    }
    WindowsDeleteString(0LL);
    v17 = *((_QWORD *)this + 38);
    string = 0LL;
    v18 = GetResourceStringById(
            L"SystemSettings_Personalize_Themes_Preview_AutomationText",
            *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(v17 + 64),
            &string);
    UInt32 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        260LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v18);
      WindowsDeleteString(string);
      goto LABEL_30;
    }
    memset(v35, 0, sizeof(v35));
    if ( *((_BYTE *)this + 296) )
    {
      WindowsDeleteString(0LL);
      v19 = *((_DWORD *)this + 75);
      v34 = 0LL;
      SystemSettings::Personalization::ThemePreviewItem::GetColorName(this, v19, &v34);
      v20 = v34;
      StringRawBuffer = WindowsGetStringRawBuffer(v34, 0LL);
      v22 = WindowsGetStringRawBuffer(v37, 0LL);
      v23 = string;
      v24 = v22;
      v25 = WindowsGetStringRawBuffer(string, 0LL);
      v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              v35,
              v25,
              v24,
              StringRawBuffer);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          267LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v26);
        WindowsDeleteString(v20);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
        WindowsDeleteString(v23);
        UInt32 = v27;
        goto LABEL_30;
      }
      WindowsDeleteString(v20);
    }
    else
    {
      v30 = *((_QWORD *)this + 34);
      v31 = WindowsGetStringRawBuffer(v37, 0LL);
      v23 = string;
      v32 = v31;
      v33 = WindowsGetStringRawBuffer(string, 0LL);
      v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              v35,
              v33,
              v32,
              v30);
      if ( v28 < 0 )
      {
        v29 = 271LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v28);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
        WindowsDeleteString(v23);
        UInt32 = v28;
        goto LABEL_30;
      }
    }
    v28 = SystemSettings::DataModel::PropValueHelper::CreateString(v35[0], a3);
    if ( v28 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v35);
      WindowsDeleteString(v23);
      WindowsDeleteString(v37);
      return 0LL;
    }
    v29 = 274LL;
    goto LABEL_29;
  }
  UInt32 = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 31), a3);
  if ( UInt32 < 0 )
  {
    v8 = 241LL;
    goto LABEL_4;
  }
  return 0LL;
}
