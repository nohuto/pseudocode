/*
 * XREFs of ?GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180131590
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18008D658 (-InitializeMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA.c)
 *     ?GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180130FA4 (-GetColorName@ThemePreviewItem@Personalization@SystemSettings@@AEAAJKAEAV-$unique_any_t@V-$uniqu.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItem::GetProperty(
        SystemSettings::Personalization::ThemePreviewItem *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  unsigned int v7; // r8d
  int String; // ebx
  __int64 v9; // rdx
  const WCHAR *v11; // rax
  unsigned int v12; // r8d
  const WCHAR *v13; // rax
  unsigned int v14; // r8d
  const WCHAR *v15; // rax
  unsigned int v16; // edi
  const WCHAR *v17; // rax
  char v18; // di
  __int64 v19; // rdx
  const WCHAR *v20; // rax
  unsigned __int16 **v21; // r8
  int ResourceStringById; // eax
  unsigned __int16 **v23; // r8
  unsigned int v24; // edi
  int v25; // eax
  __int64 v26; // rcx
  void *v27; // rdi
  unsigned __int16 *v28; // rbx
  int v29; // eax
  unsigned int v30; // r8d
  unsigned int v31; // r14d
  struct IInspectable **v32; // rdx
  unsigned __int16 *v33; // rsi
  int v34; // eax
  __int64 v35; // r9
  int v36; // eax
  unsigned __int16 *v37; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v38[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  LPVOID pv; // [rsp+90h] [rbp+40h] BYREF
  LPVOID v41; // [rsp+98h] [rbp+48h] BYREF

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"GlyphIcon", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 28), a3, v7);
    if ( String < 0 )
    {
      v9 = 203LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)String);
      return (unsigned int)String;
    }
    return 0LL;
  }
  v11 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"PreviewItemName", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 31), a3, v12);
    if ( String < 0 )
    {
      v9 = 207LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v13 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"PreviewItemValue", -1, 0) == 2 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const WCHAR **)this + 34), a3, v14);
    if ( String < 0 )
    {
      v9 = 211LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v15 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"PreviewItemColor", -1, 0) == 2 )
  {
    v16 = *((_DWORD *)this + 75);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v16,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v9 = 215LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v17 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"IsColorValueShown", -1, 0) == 2 )
  {
    v18 = *((_BYTE *)this + 296);
    String = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( String < 0
      || (LOBYTE(v19) = v18,
          String = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                     SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                     v19,
                     a3),
          String < 0) )
    {
      *a3 = 0LL;
    }
    if ( String < 0 )
    {
      v9 = 219LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v20 = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(v20, -1, L"ThemePreviewAutomationName", -1, 0) == 2 )
  {
    memset(v38, 0, sizeof(v38));
    pv = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           *((SystemSettings::DataModel **)this + 31),
                           (unsigned __int16 **)&pv,
                           v21);
    v24 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE2,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)ResourceStringById);
      if ( pv )
        CoTaskMemFree(pv);
      return v24;
    }
    v37 = 0LL;
    v25 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Themes_Preview_AutomationText",
            &v37,
            v23);
    v24 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE3,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v25);
      if ( pv )
        CoTaskMemFree(pv);
      if ( v37 )
        CoTaskMemFree(v37);
      return v24;
    }
    if ( *((_BYTE *)this + 296) )
    {
      v41 = 0LL;
      SystemSettings::Personalization::ThemePreviewItem::GetColorName(
        v26,
        *((_DWORD *)this + 75),
        (unsigned __int16 **)&v41);
      v27 = pv;
      v28 = v37;
      v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)v38,
              v37,
              pv,
              v41);
      v31 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xE8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v29);
        if ( v41 )
          CoTaskMemFree(v41);
        if ( v27 )
          CoTaskMemFree(v27);
        if ( v38[0] )
          CoTaskMemFree(v38[0]);
        if ( !v28 )
          return v31;
        goto LABEL_42;
      }
      if ( v41 )
        CoTaskMemFree(v41);
    }
    else
    {
      v35 = *((_QWORD *)this + 34);
      v27 = pv;
      v28 = v37;
      v36 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)v38,
              v37,
              pv,
              v35);
      v31 = v36;
      if ( v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xEC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
          (const char *)(unsigned int)v36);
        if ( v27 )
          CoTaskMemFree(v27);
        if ( v38[0] )
          CoTaskMemFree(v38[0]);
        if ( !v28 )
          return v31;
LABEL_42:
        CoTaskMemFree(v28);
        return v31;
      }
    }
    v32 = a3;
    v33 = v38[0];
    v34 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v38[0], v32, v30);
    v31 = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEF,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
        (const char *)(unsigned int)v34);
      if ( v27 )
        CoTaskMemFree(v27);
      if ( v33 )
        CoTaskMemFree(v33);
      if ( !v28 )
        return v31;
      goto LABEL_42;
    }
    if ( v27 )
      CoTaskMemFree(v27);
    if ( v33 )
      CoTaskMemFree(v33);
    if ( v28 )
      CoTaskMemFree(v28);
  }
  return 0LL;
}
