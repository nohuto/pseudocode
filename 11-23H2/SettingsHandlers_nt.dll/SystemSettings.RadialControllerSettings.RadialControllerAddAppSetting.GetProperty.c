/*
 * XREFs of ?GetProperty@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@@12@XZ
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$MakeAndInitialize@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z
 *     ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateInstance@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@SAJPEAPEAV123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetDialogHeader@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEBG0PEAPEAUIInspectable@@@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUHSTRING__@@@Z
 *     ?SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  __int64 v8; // rcx
  const unsigned __int16 *v9; // r8
  _QWORD *v10; // rsi
  int v11; // r15d
  __int64 v12; // rdx
  HSTRING v14; // rax
  int ResourceStringValue; // ebx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  const unsigned __int16 *v19; // r8
  __int64 v20; // rdx
  struct IInspectable **v21; // r8
  const unsigned __int16 *v22; // r8
  int Instance; // eax
  __int64 v24; // rdx
  const unsigned __int16 *v25; // r8
  const char *v26; // r9
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  const unsigned __int16 *v30; // rcx
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // r8
  const char *v33; // r9
  const unsigned __int16 *v34; // rdi
  int v35; // ecx
  int v36; // ecx
  int v37; // ecx
  HRESULT v38; // eax
  const unsigned __int16 *v39; // r8
  const char *v40; // r9
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  char v44; // cl
  const unsigned __int16 *v45; // r8
  const char *v46; // r9
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  HRESULT v50; // eax
  struct IInspectable **v51; // r8
  const unsigned __int16 *v52; // r8
  const char *v53; // r9
  int v54; // ecx
  int v55; // ecx
  int v56; // ecx
  HRESULT v57; // eax
  struct IInspectable **v58; // r8
  const unsigned __int16 *v59; // r8
  HSTRING **v60; // rsi
  int v61; // eax
  int v62; // eax
  HSTRING v63; // [rsp+30h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v65[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    771,
    "GetProperty: propertyName = %ws",
    StringRawBuffer);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v7) )
  {
    InputDial::InputDialTelemetry::SettingsAddApp(v8);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
      && *((_DWORD *)this + 54) == 3 )
    {
      v10 = (_QWORD *)((char *)this + 248);
      if ( !*((_QWORD *)this + 31) )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 31);
        v11 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,SystemSettings::RadialControllerSettings::CCustomAppToolCollection,>((__int64 *)this + 31);
        if ( v11 < 0 )
        {
          v12 = 783LL;
LABEL_7:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v12,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v11);
          return (unsigned int)v11;
        }
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &string,
          *((PCNZWCH *)this + 28));
        v63 = string;
        Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(*v10 + 264LL), &v63);
        Windows::Internal::String::~String(&string);
      }
      (*(void (__fastcall **)(_QWORD, SystemSettings::DataModel *, struct IInspectable **))(*(_QWORD *)*v10 + 104LL))(
        *v10,
        a2,
        a3);
      return 0LL;
    }
    v63 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
    v63 = 0LL;
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting,>((SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting **)&string);
    v14 = string;
    if ( string )
    {
      string = 0LL;
      v63 = v14;
      ResourceStringValue = 0;
    }
    else
    {
      ResourceStringValue = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1338LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)0x8007000ELL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    if ( ResourceStringValue < 0 )
    {
      v16 = (unsigned int)ResourceStringValue;
      v17 = 793LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
      return (unsigned int)ResourceStringValue;
    }
    v18 = (*(__int64 (__fastcall **)(HSTRING, struct IInspectable **))(*(_QWORD *)v63 + 208LL))(v63, a3);
    ResourceStringValue = v18;
    if ( v18 < 0 )
    {
      v16 = (unsigned int)v18;
      v17 = 794LL;
      goto LABEL_18;
    }
    goto LABEL_20;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ECC88, v9) )
  {
    ResourceStringValue = StringCchPrintfW(v65, 0x104uLL, (size_t *)L"%ws_AdvancedPageTitle", **((_QWORD **)this + 12));
    if ( ResourceStringValue >= 0 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        "na",
        803,
        "GetProperty: AdvancedPageTitle=%ws",
        v65);
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v65, a3, v21);
      if ( ResourceStringValue >= 0 )
      {
        return 0LL;
      }
      v20 = 805LL;
    }
    else
    {
      v20 = 801LL;
    }
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return (unsigned int)ResourceStringValue;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EC30, v19) )
  {
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 220), a3);
    if ( ResourceStringValue >= 0 )
    {
      return 0LL;
    }
    v20 = 809LL;
    goto LABEL_25;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030F220, v22) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
      && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EBC8, v25) )
    {
      v27 = *((_DWORD *)this + 54);
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( v28 )
        {
          v29 = v28 - 1;
          if ( v29 )
          {
            if ( v29 != 1 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                837LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
                v26);
            }
            v30 = L"RadialControllerCustomizedAppToolsCollectionTemplate";
          }
          else
          {
            v30 = L"RadialController_AppsTemplate";
          }
        }
        else
        {
          v30 = L"RadialController_EditCustomAppToolTemplate";
        }
      }
      else
      {
        v30 = L"RadialController_CustomAppToolTemplate";
      }
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(v30, a3);
      if ( ResourceStringValue >= 0 )
      {
        return 0LL;
      }
      v20 = 840LL;
      goto LABEL_25;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
      && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EBA8, v31) )
    {
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(L"Primary", a3);
      if ( ResourceStringValue >= 0 )
      {
        return 0LL;
      }
      v20 = 844LL;
      goto LABEL_25;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
      && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EC98, v32) )
    {
      v34 = (const unsigned __int16 *)*((_QWORD *)this + 29);
      v35 = *((_DWORD *)this + 54);
      if ( v35 )
      {
        v36 = v35 - 1;
        if ( v36 )
        {
          v37 = v36 - 1;
          if ( v37 )
          {
            if ( v37 != 1 )
            {
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                868LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
                v33);
            }
            v38 = StringCchPrintfW(v65, 0x104uLL, (size_t *)L"%ws_CustomToolsDialogTitle", **((_QWORD **)this + 12));
          }
          else
          {
            v34 = &pszDefault;
            v38 = StringCchPrintfW(v65, 0x104uLL, (size_t *)L"%ws_DialogTitle", **((_QWORD **)this + 12));
          }
        }
        else
        {
          v38 = StringCchPrintfW(v65, 0x104uLL, (size_t *)L"%ws_EditCustomToolDialogTitle", **((_QWORD **)this + 12));
        }
      }
      else
      {
        v38 = StringCchPrintfW(v65, 0x104uLL, (size_t *)L"%ws_CreateCustomToolDialogTitle", **((_QWORD **)this + 12));
      }
      ResourceStringValue = v38;
      if ( v38 >= 0 )
      {
        ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetDialogHeader(
                                v65,
                                v34,
                                a3);
        if ( ResourceStringValue >= 0 )
        {
          return 0LL;
        }
        v20 = 873LL;
      }
      else
      {
        v20 = 872LL;
      }
      goto LABEL_25;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
      && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FDD20, v39) )
    {
      v41 = *((_DWORD *)this + 54);
      if ( v41 && (v42 = v41 - 1) != 0 )
      {
        v43 = v42 - 1;
        if ( v43 )
        {
          if ( v43 != 1 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              893LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
              v40);
          }
          v44 = 0;
        }
        else
        {
          v44 = *((_QWORD *)this + 28) != 0LL;
        }
      }
      else
      {
        v44 = 1;
      }
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v44, a3);
      if ( ResourceStringValue >= 0 )
      {
        return 0LL;
      }
      v20 = 896LL;
      goto LABEL_25;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
      && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030F168, v45) )
    {
      v47 = *((_DWORD *)this + 54);
      if ( v47 && (v48 = v47 - 1) != 0 )
      {
        v49 = v48 - 1;
        if ( v49 )
        {
          if ( v49 != 1 )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              916LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
              v46);
          }
          v50 = StringCchPrintfW(v65, 0x104uLL, (size_t *)&pszDefault, **((_QWORD **)this + 12));
        }
        else
        {
          v50 = StringCchPrintfW(v65, 0x104uLL, (size_t *)L"%ws_PrimaryButtonText", **((_QWORD **)this + 12));
        }
      }
      else
      {
        v50 = StringCchPrintfW(v65, 0x104uLL, (size_t *)L"%ws_CustomToolsPrimaryButtonText", **((_QWORD **)this + 12));
      }
      ResourceStringValue = v50;
      if ( v50 >= 0 )
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          "na",
          921,
          "GetProperty: PrimaryButtonText=%ws",
          v65);
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v65, a3, v51);
        if ( ResourceStringValue >= 0 )
        {
          return 0LL;
        }
        v20 = 922LL;
      }
      else
      {
        v20 = 920LL;
      }
      goto LABEL_25;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
      && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030F140, v52) )
    {
      v54 = *((_DWORD *)this + 54);
      if ( v54 )
      {
        v55 = v54 - 1;
        if ( !v55 || (v56 = v55 - 1) == 0 )
        {
          v57 = StringCchPrintfW(v65, 0x104uLL, (size_t *)L"%ws_SecondaryButtonText", **((_QWORD **)this + 12));
LABEL_99:
          ResourceStringValue = v57;
          if ( v57 >= 0 )
          {
            InputDial::InputDialTraceProvider::Info(
              "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
              "na",
              945,
              "GetProperty: SecondaryButtonText=%ws",
              v65);
            ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v65, a3, v58);
            if ( ResourceStringValue >= 0 )
            {
              return 0LL;
            }
            v20 = 946LL;
          }
          else
          {
            v20 = 944LL;
          }
          goto LABEL_25;
        }
        if ( v56 != 1 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            940LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            v53);
        }
      }
      v57 = StringCchPrintfW(v65, 0x104uLL, (size_t *)L"%ws_CustomToolsSecondaryButtonText", **((_QWORD **)this + 12));
      goto LABEL_99;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
      && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030F0F0, v59) )
    {
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                              *((const unsigned __int16 **)this + 29),
                              a3);
      if ( ResourceStringValue >= 0 )
      {
        return 0LL;
      }
      v20 = 950LL;
      goto LABEL_25;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
      || *((_DWORD *)this + 54) )
    {
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
        || *((_DWORD *)this + 54) != 1 )
      {
        ResourceStringValue = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                                (__int64)this,
                                a2,
                                (const unsigned __int16 *)a3);
        if ( ResourceStringValue >= 0 )
        {
          return 0LL;
        }
        v20 = 978LL;
        goto LABEL_25;
      }
      v60 = (HSTRING **)((char *)this + 240);
      if ( !*((_QWORD *)this + 30) )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
        v11 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 30);
        if ( v11 < 0 )
        {
          v12 = 967LL;
          goto LABEL_7;
        }
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &string,
          *((PCNZWCH *)this + 28));
        v62 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(*v60, string);
        v11 = v62;
        if ( v62 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            969LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v62);
          Windows::Internal::String::~String(&string);
          return (unsigned int)v11;
        }
        *((_DWORD *)*v60 + 68) = *((_DWORD *)this + 64);
LABEL_123:
        Windows::Internal::String::~String(&string);
      }
    }
    else
    {
      v60 = (HSTRING **)((char *)this + 240);
      if ( !*((_QWORD *)this + 30) )
      {
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 30);
        v11 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 30);
        if ( v11 < 0 )
        {
          v12 = 956LL;
          goto LABEL_7;
        }
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
          &string,
          *((PCNZWCH *)this + 28));
        v61 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(*v60, string);
        ResourceStringValue = v61;
        if ( v61 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            958LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            (const char *)(unsigned int)v61);
          Windows::Internal::String::~String(&string);
          return (unsigned int)ResourceStringValue;
        }
        goto LABEL_123;
      }
    }
    (*((void (__fastcall **)(HSTRING *, SystemSettings::DataModel *, struct IInspectable **))**v60 + 15))(*v60, a2, a3);
    return 0LL;
  }
  v63 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
  Instance = SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::CreateInstance((void ***)&v63);
  ResourceStringValue = Instance;
  if ( Instance < 0 )
  {
    v24 = 814LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
    return (unsigned int)ResourceStringValue;
  }
  Instance = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))v63)(
               v63,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               a3);
  ResourceStringValue = Instance;
  if ( Instance < 0 )
  {
    v24 = 815LL;
    goto LABEL_36;
  }
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v63);
  return 0LL;
}
