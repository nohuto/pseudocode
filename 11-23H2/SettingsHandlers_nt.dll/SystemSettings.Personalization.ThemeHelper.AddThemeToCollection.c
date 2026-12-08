/*
 * XREFs of ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 * Callers:
 *     ?AddThemesToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?AddThemesToCollection_HighlightEduThemes@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?AddThemesToCollection_WithNewLayoutAndMRU@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@HHH@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K111PEAPEAV123@@Z
 *     ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?GetThemeImageCount@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAH@Z
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z
 *     ?IsPlacementPolicyAllowed@Policy@CreativeFramework@@YA_NW4ContentDeliveryPolicy@12@W4StorePolicy@12@PEAW4412@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::AddThemeToCollection(
        __int64 a1,
        __int64 *a2,
        unsigned int a3)
{
  __int64 *v4; // r12
  int v6; // r14d
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, _QWORD, struct ITheme **); // rbx
  int v9; // eax
  int ValueW; // ebx
  __int64 v11; // rdx
  __int64 v12; // rax
  SystemSettings::Personalization::ThemeHelper *v13; // rcx
  int v14; // eax
  __int64 v15; // rdx
  bool v16; // r13
  struct ITheme *v17; // rbx
  __int64 (__fastcall *v18)(struct ITheme *, GUID *, __int64 *); // rdi
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // r9
  CreativeFramework::Policy *v22; // rcx
  int v23; // edx
  __int64 v24; // r8
  __int64 (__fastcall **v25)(struct ITheme *, GUID *, __int64 *); // rax
  int ThemeImageCount; // eax
  SystemSettings::Personalization::ThemeHelper *v27; // rcx
  __int64 v28; // rdx
  HSTRING v29; // rdi
  int ResourceStringById; // eax
  __int64 v31; // rdx
  HSTRING v32; // rcx
  struct ITheme *v33; // rbx
  __int64 (__fastcall *v34)(struct ITheme *, BSTR *); // r14
  OLECHAR *v35; // rsi
  HSTRING v36; // rsi
  const WCHAR *StringRawBuffer; // rax
  int v38; // eax
  HSTRING v39; // rcx
  HSTRING v40; // rbx
  char v41; // r14
  int v42; // eax
  bool v43; // sf
  int v44; // eax
  __int64 v45; // rdx
  HSTRING v46; // r14
  PCWSTR v47; // rax
  int v48; // r15d
  __int64 v49; // rdx
  PCWSTR v50; // r12
  PCWSTR v51; // r15
  PCWSTR v52; // rax
  __int64 v53; // rdx
  unsigned __int16 *v55; // [rsp+60h] [rbp-A0h] BYREF
  bool v56; // [rsp+68h] [rbp-98h]
  __int64 v57; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v58; // [rsp+78h] [rbp-88h] BYREF
  BSTR bstrString; // [rsp+80h] [rbp-80h] BYREF
  struct ITheme *v60; // [rsp+88h] [rbp-78h] BYREF
  LPCWCH lpString2; // [rsp+90h] [rbp-70h] BYREF
  int v62; // [rsp+98h] [rbp-68h] BYREF
  DWORD pcbData[2]; // [rsp+A0h] [rbp-60h] BYREF
  HSTRING v64; // [rsp+A8h] [rbp-58h] BYREF
  struct SystemSettings::Personalization::ThemeSettingItem *v65; // [rsp+B0h] [rbp-50h] BYREF
  int v66; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v67; // [rsp+BCh] [rbp-44h] BYREF
  unsigned int v68; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING string; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING v70; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 *v71[3]; // [rsp+D8h] [rbp-28h] BYREF
  int v72; // [rsp+F0h] [rbp-10h] BYREF
  int v73; // [rsp+F4h] [rbp-Ch] BYREF
  int v74; // [rsp+F8h] [rbp-8h] BYREF
  int v75; // [rsp+FCh] [rbp-4h]
  RTL_SRWLOCK *v76; // [rsp+100h] [rbp+0h]
  __int64 *v77; // [rsp+108h] [rbp+8h]
  WCHAR String1[264]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+268h]

  v75 = a3;
  v4 = a2;
  v76 = (RTL_SRWLOCK *)a2;
  v77 = a2;
  v6 = 0;
  v60 = 0LL;
  v7 = *(_QWORD *)(a1 + 208);
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD, struct ITheme **))(*(_QWORD *)v7 + 72LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
  v9 = v8(v7, a3, &v60);
  ValueW = v9;
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v60 + 376LL))(v60, &v72);
    ValueW = v9;
    if ( v9 < 0 )
    {
      v11 = 995LL;
      goto LABEL_5;
    }
    if ( v72 == 3 )
    {
LABEL_84:
      ValueW = v6;
      goto LABEL_85;
    }
    v55 = 0LL;
    v68 = 0;
    v56 = 1;
    v12 = *(_QWORD *)v60;
    v55 = 0LL;
    if ( (*(int (__fastcall **)(struct ITheme *, unsigned __int16 **))(v12 + 168))(v60, &v55) < 0
      || SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(v13, v55) )
    {
      v56 = 0;
      v14 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)v60 + 512LL))(v60, &v68);
      ValueW = v14;
      if ( v14 < 0 )
      {
        v15 = 1006LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v15,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v14);
LABEL_12:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v55);
        goto LABEL_85;
      }
    }
    v67 = 0;
    v16 = 0;
    if ( (*(int (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v60 + 408LL))(v60, &v73) >= 0 && v73 )
    {
      v16 = 1;
    }
    else
    {
      v14 = (*(__int64 (__fastcall **)(struct ITheme *, unsigned int *))(*(_QWORD *)v60 + 104LL))(v60, &v67);
      ValueW = v14;
      if ( v14 < 0 )
      {
        v15 = 1019LL;
        goto LABEL_11;
      }
    }
    v66 = 0;
    v14 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)v60 + 152LL))(v60, &v66);
    ValueW = v14;
    if ( v14 < 0 )
    {
      v15 = 1023LL;
      goto LABEL_11;
    }
    v62 = 0;
    v57 = 0LL;
    v17 = v60;
    v18 = **(__int64 (__fastcall ***)(struct ITheme *, GUID *, __int64 *))v60;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    v19 = v18(v17, &GUID_6a0522b4_8e09_4aa8_985a_9e52d534977a, &v57);
    ValueW = v19;
    if ( v19 < 0 )
    {
      v20 = 1029LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v20,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v19);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      goto LABEL_12;
    }
    v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v57 + 32LL))(v57, &v62);
    ValueW = v19;
    if ( v19 < 0 )
    {
      v20 = 1030LL;
      goto LABEL_22;
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
      1u,
      3u,
      v21);
    if ( (!CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(v22)
       || !CreativeFramework::Policy::IsPlacementPolicyAllowed((CreativeFramework::Policy *)0xA, v23, v24))
      && v62 == 1 )
    {
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v55);
      goto LABEL_84;
    }
    v58 = 0LL;
    v25 = *(__int64 (__fastcall ***)(struct ITheme *, GUID *, __int64 *))v60;
    v58 = 0LL;
    ThemeImageCount = ((__int64 (__fastcall *)(struct ITheme *, unsigned __int16 **))v25[3])(v60, &v58);
    ValueW = ThemeImageCount;
    if ( ThemeImageCount < 0 )
    {
      v28 = 1041LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v28,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ThemeImageCount);
LABEL_33:
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v58);
      goto LABEL_23;
    }
    ThemeImageCount = SystemSettings::Personalization::ThemeHelper::GetThemeImageCount(v27, v60, &v74);
    ValueW = ThemeImageCount;
    if ( ThemeImageCount != -2147024893 && ThemeImageCount < 0 )
    {
      v28 = 1049LL;
      goto LABEL_32;
    }
    bstrString = 0LL;
    v29 = 0LL;
    v70 = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = GetResourceStringById(
                           (WCHAR *)L"SystemSettings_Personalize_Themes_DefaultText",
                           *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*(_QWORD *)(a1 + 176)
                                                                                               + 64LL),
                           &string);
    ValueW = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v31 = 1054LL;
LABEL_39:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v31,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(0LL);
      v32 = string;
LABEL_40:
      WindowsDeleteString(v32);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
      goto LABEL_33;
    }
    v33 = v60;
    v34 = *(__int64 (__fastcall **)(struct ITheme *, BSTR *))(*(_QWORD *)v60 + 312LL);
    v35 = bstrString;
    if ( bstrString )
    {
      LOBYTE(v64) = 0;
      HIDWORD(v64) = GetLastError();
      SysFreeString(v35);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v64);
    }
    bstrString = 0LL;
    ResourceStringById = v34(v33, &bstrString);
    ValueW = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v31 = 1055LL;
      goto LABEL_39;
    }
    v36 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(bstrString, -1, StringRawBuffer, -1, 1) != 2 )
    {
      WindowsDeleteString(0LL);
      v70 = 0LL;
      v38 = GetResourceStringById(
              (WCHAR *)L"SystemSettings_Personalize_Themes_SecondarySoundText",
              *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*(_QWORD *)(a1 + 176) + 64LL),
              &v70);
      ValueW = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1058LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v38);
        v39 = v70;
LABEL_48:
        WindowsDeleteString(v39);
        v32 = v36;
        goto LABEL_40;
      }
      v29 = v70;
    }
    v40 = 0LL;
    v41 = 0;
    lpString2 = 0LL;
    v42 = (*(__int64 (__fastcall **)(struct ITheme *, const WCHAR *, LPCWCH *))(*(_QWORD *)v60 + 296LL))(
            v60,
            L"Arrow",
            &lpString2);
    if ( v42 >= 0 )
    {
      pcbData[0] = 520;
      ValueW = RegGetValueW(
                 HKEY_LOCAL_MACHINE,
                 L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Cursors\\Default",
                 L"Arrow",
                 2u,
                 0LL,
                 String1,
                 pcbData);
      v43 = ValueW < 0;
      if ( ValueW )
      {
        String1[0] = 0;
        if ( ValueW > 0 )
        {
          ValueW = (unsigned __int16)ValueW | 0x80070000;
          v43 = ValueW < 0;
        }
      }
      if ( v43 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1070LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)ValueW);
LABEL_57:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString2);
        v39 = v29;
        goto LABEL_48;
      }
      if ( CompareStringOrdinal(String1, -1, lpString2, -1, 1) != 2 )
      {
        v41 = 1;
      }
      v40 = 0LL;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1063LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v42);
    }
    v64 = 0LL;
    if ( v41 )
    {
      WindowsDeleteString(0LL);
      v64 = 0LL;
      v44 = GetResourceStringById(
              (WCHAR *)L"SystemSettings_Personalize_Themes_SecondaryCursorText",
              *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*(_QWORD *)(a1 + 176) + 64LL),
              &v64);
      ValueW = v44;
      if ( v44 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1081LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v44);
        WindowsDeleteString(v64);
        goto LABEL_57;
      }
      v40 = v64;
    }
    memset(v71, 0, sizeof(v71));
    if ( v62 )
    {
      WindowsDeleteString(0LL);
      *(_QWORD *)pcbData = 0LL;
      v6 = GetResourceStringById(
             (WCHAR *)L"SystemSettings_Personalize_Themes_Spotlight_SecondaryText",
             *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*(_QWORD *)(a1 + 176) + 64LL),
             (HSTRING *)pcbData);
      if ( v6 < 0 )
      {
        v45 = 1088LL;
LABEL_68:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v45,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v6);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v71);
        WindowsDeleteString(*(HSTRING *)pcbData);
        WindowsDeleteString(v40);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString2);
        WindowsDeleteString(v29);
        WindowsDeleteString(v36);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v58);
        goto LABEL_29;
      }
      v46 = *(HSTRING *)pcbData;
      v47 = WindowsGetStringRawBuffer(*(HSTRING *)pcbData, 0LL);
      v48 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)v71,
              v47);
      if ( v48 < 0 )
      {
        v49 = 1089LL;
LABEL_71:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v49,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
          (const char *)(unsigned int)v48);
        goto LABEL_72;
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      *(_QWORD *)pcbData = 0LL;
      v6 = GetResourceStringById(
             (WCHAR *)L"SystemSettings_Personalize_Themes_SecondaryText",
             *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(*(_QWORD *)(a1 + 176) + 64LL),
             (HSTRING *)pcbData);
      if ( v6 < 0 )
      {
        v45 = 1093LL;
        goto LABEL_68;
      }
      v50 = WindowsGetStringRawBuffer(v40, 0LL);
      v51 = WindowsGetStringRawBuffer(v29, 0LL);
      v46 = *(HSTRING *)pcbData;
      v52 = WindowsGetStringRawBuffer(*(HSTRING *)pcbData, 0LL);
      v48 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
              (__int64)v71,
              v52,
              (unsigned int)v74,
              v51,
              v50);
      if ( v48 < 0 )
      {
        v49 = 1094LL;
        goto LABEL_71;
      }
      v4 = (__int64 *)v76;
    }
    v65 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
    v48 = SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
            v75,
            (char *)v55,
            v68,
            v56,
            (char *)v58,
            (char *)v71[0],
            v67,
            v16,
            v66 != 0,
            v62 != 0,
            &v65);
    if ( v48 >= 0 )
    {
      v48 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *v4,
              0,
              (__int64)v65,
              1);
      if ( v48 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v71);
        WindowsDeleteString(v46);
        WindowsDeleteString(v40);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString2);
        WindowsDeleteString(v29);
        WindowsDeleteString(v36);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v58);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v55);
        v6 = 0;
        goto LABEL_84;
      }
      v53 = 1111LL;
    }
    else
    {
      v53 = 1109LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v53,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v65);
LABEL_72:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v71);
    WindowsDeleteString(v46);
    WindowsDeleteString(v40);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)&lpString2);
    WindowsDeleteString(v29);
    WindowsDeleteString(v36);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&bstrString);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v58);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v57);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v55);
    ValueW = v48;
    goto LABEL_85;
  }
  v11 = 994LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v9);
LABEL_85:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v60);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v76);
  return (unsigned int)ValueW;
}
