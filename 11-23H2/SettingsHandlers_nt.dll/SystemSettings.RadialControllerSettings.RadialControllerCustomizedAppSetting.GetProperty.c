/*
 * XREFs of ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@?$ComPtr@VRadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??$MakeAndInitialize@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@@Z
 *     ??$MakeAndInitialize@VCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@@Z
 *     ??$SettingsAppCustomized@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateInstance@RadialControllerCustomizedAppDynamicDatabase@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z
 *     ?CreateInstance@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@SAJPEBGPEAPEAV123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetDialogHeader@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEBG0PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?SetAppId@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@QEAAJPEAUHSTRING__@@@Z
 *     ?SetFriendlyName@RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::GetProperty(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  PCWSTR StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // r8
  int Boolean; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // rcx
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // r8
  __int64 (__fastcall ****v20)(_QWORD, GUID *, __int64 *); // rdi
  int v21; // eax
  struct IInspectable *v22; // rax
  struct IInspectable **v23; // r8
  int Instance; // eax
  unsigned int v25; // edi
  __int64 v26; // rdx
  __int64 v27; // r8
  const char *v28; // r9
  const unsigned __int16 *v29; // r8
  const char *v30; // r9
  int v31; // ecx
  int v32; // ecx
  const unsigned __int16 *v33; // rcx
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // r8
  const char *v36; // r9
  int v37; // ecx
  int v38; // ecx
  WCHAR *v39; // rcx
  const unsigned __int16 *v40; // r8
  const char *v41; // r9
  int v42; // ecx
  int v43; // ecx
  char v44; // r14
  const unsigned __int16 *v45; // r8
  struct IInspectable **v46; // r8
  const char *v47; // r9
  int v48; // ecx
  int v49; // ecx
  WCHAR *v50; // rcx
  const unsigned __int16 *v51; // r8
  struct IInspectable **v52; // r8
  const char *v53; // r9
  int v54; // ecx
  int v55; // ecx
  WCHAR *v56; // rcx
  const unsigned __int16 *v57; // r8
  const unsigned __int16 *v58; // r8
  _QWORD *v59; // r14
  int v60; // eax
  unsigned int v61; // r15d
  HSTRING **v62; // r15
  int v63; // eax
  unsigned int v64; // r12d
  int v65; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  HSTRING string; // [rsp+70h] [rbp+40h] BYREF
  HSTRING v68; // [rsp+78h] [rbp+48h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
    "na",
    389,
    "GetProperty: propertyName=%ws",
    StringRawBuffer);
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E8AE8, v7) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 28), a3);
    if ( Boolean < 0 )
    {
      v10 = 395LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E8AD8, v8) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 27), a3);
    if ( Boolean < 0 )
    {
      v10 = 399LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030FA08, v12) )
  {
    v14 = (const unsigned __int16 *)((char *)this + 240);
    if ( *((_QWORD *)this + 33) >= 8uLL )
    {
      v14 = *(const unsigned __int16 **)v14;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3);
    if ( Boolean < 0 )
    {
      v10 = 403LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030F9F0, v13) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 29), a3);
    if ( Boolean < 0 )
    {
      v10 = 407LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030F9D0, v15) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 276), a3);
    if ( Boolean < 0 )
    {
      v10 = 411LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180305810, v16) )
  {
    if ( *((_BYTE *)this + 276) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 29), a3);
      if ( Boolean < 0 )
      {
        v10 = 417LL;
        goto LABEL_4;
      }
    }
    else
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 27), a3);
      if ( Boolean < 0 )
      {
        v10 = 421LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030FB08, v17) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 68), a3);
    if ( Boolean < 0 )
    {
      v10 = 426LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"DynamicSettingsDatabaseValue", v18) )
  {
    v20 = (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))((char *)this + 280);
    if ( !*((_QWORD *)this + 35) )
    {
      v68 = (HSTRING)*((_QWORD *)this + 27);
      InputDial::InputDialTelemetry::SettingsAppCustomized<unsigned short *>((__int64 *)&v68);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 35);
      Boolean = SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase::CreateInstance(
                  *((char **)this + 27),
                  -1,
                  (struct SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase **)this
                + 35);
      if ( Boolean < 0 )
      {
        v10 = 434LL;
        goto LABEL_4;
      }
    }
    string = 0LL;
    v21 = Microsoft::WRL::ComPtr<SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppDynamicDatabase>::As<IInspectable>(
            v20,
            (__int64 *)&string);
    Boolean = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        438LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      return (unsigned int)Boolean;
    }
    v22 = (struct IInspectable *)string;
    string = 0LL;
    *a3 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030FAD8, v19) )
  {
    Boolean = SystemSettings::DataModel::GetResourceStringValue(
                L"SystemSettings_RadialController_Customized_AppLaunchFlowDescription",
                a3,
                v23);
    if ( Boolean < 0 )
    {
      v10 = 443LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAA30, (const unsigned __int16 *)v23) )
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)&string);
    Instance = SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::CreateInstance(
                 *((char **)this + 27),
                 (void ***)&string);
    v25 = Instance;
    if ( Instance < 0 )
    {
      v26 = 448LL;
LABEL_46:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
        (const char *)(unsigned int)Instance);
      Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)&string);
      return v25;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl) )
    {
      SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::SetFriendlyName(
        (void **)string,
        *((char **)this + 28),
        v27,
        v28);
    }
    Instance = (**((__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string + 4))(
                 string + 8,
                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                 a3);
    v25 = Instance;
    if ( Instance < 0 )
    {
      v26 = 455LL;
      goto LABEL_46;
    }
    Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease((__int64 *)&string);
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
    && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EBC8, v29) )
  {
    v31 = *((_DWORD *)this + 72);
    if ( v31 )
    {
      v32 = v31 - 1;
      if ( v32 )
      {
        if ( v32 != 2 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            474LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            v30);
        }
        v33 = L"RadialControllerCustomizedAppToolsCollectionTemplate";
      }
      else
      {
        v33 = L"RadialController_EditCustomAppToolTemplate";
      }
    }
    else
    {
      v33 = L"RadialController_CustomAppToolTemplate";
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(v33, a3);
    if ( Boolean < 0 )
    {
      v10 = 477LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
    && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EBA8, v34) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"Primary", a3);
    if ( Boolean < 0 )
    {
      v10 = 481LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
    && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030EC98, v35) )
  {
    v37 = *((_DWORD *)this + 72);
    if ( v37 )
    {
      v38 = v37 - 1;
      if ( v38 )
      {
        if ( v38 != 2 )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            500LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
            v36);
        }
        v39 = L"SystemSettings_Devices_RadialController_Add_App_CustomToolsDialogTitle";
      }
      else
      {
        v39 = L"SystemSettings_Devices_RadialController_Add_App_EditCustomToolDialogTitle";
      }
    }
    else
    {
      v39 = L"SystemSettings_Devices_RadialController_Add_App_CreateCustomToolDialogTitle";
    }
    Boolean = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetDialogHeader(
                v39,
                *((const unsigned __int16 **)this + 28),
                a3);
    if ( Boolean < 0 )
    {
      v10 = 503LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
    && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FDD20, v40) )
  {
    v42 = *((_DWORD *)this + 72);
    if ( v42 && (v43 = v42 - 1) != 0 )
    {
      if ( v43 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          520LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          v41);
      }
      v44 = 0;
    }
    else
    {
      v44 = 1;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v44, a3);
    if ( Boolean < 0 )
    {
      v10 = 523LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
    && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030F168, v45) )
  {
    v48 = *((_DWORD *)this + 72);
    if ( v48 && (v49 = v48 - 1) != 0 )
    {
      if ( v49 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          540LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          v47);
      }
      v50 = (WCHAR *)&pszDefault;
    }
    else
    {
      v50 = L"SystemSettings_Devices_RadialController_Add_App_CustomToolsPrimaryButtonText";
    }
    Boolean = SystemSettings::DataModel::GetResourceStringValue(v50, a3, v46);
    if ( Boolean < 0 )
    {
      v10 = 543LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
    && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030F140, v51) )
  {
    v54 = *((_DWORD *)this + 72);
    if ( v54 )
    {
      v55 = v54 - 1;
      if ( !v55 )
      {
        v56 = L"SystemSettings_Devices_RadialController_Add_App_SecondaryButtonText";
LABEL_96:
        Boolean = SystemSettings::DataModel::GetResourceStringValue(v56, a3, v52);
        if ( Boolean < 0 )
        {
          v10 = 563LL;
          goto LABEL_4;
        }
        return 0LL;
      }
      if ( v55 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          560LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          v53);
      }
    }
    v56 = L"SystemSettings_Devices_RadialController_Add_App_CustomToolsSecondaryButtonText";
    goto LABEL_96;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
    && SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_18030F0F0, v57) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 28), a3);
    if ( Boolean < 0 )
    {
      v10 = 567LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
    && SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v58)
    && *((_DWORD *)this + 72) == 3 )
  {
    v59 = (_QWORD *)((char *)this + 304);
    if ( !*((_QWORD *)this + 38) )
    {
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 38);
      v60 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,SystemSettings::RadialControllerSettings::CCustomAppToolCollection,>((__int64 *)this + 38);
      v61 = v60;
      if ( v60 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          574LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v60);
        return v61;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
        &string,
        *((PCNZWCH *)this + 27));
      v68 = string;
      Microsoft::WRL::Wrappers::HString::Set((HSTRING *)(*v59 + 264LL), &v68);
      Windows::Internal::String::~String(&string);
    }
    (*(void (__fastcall **)(_QWORD, SystemSettings::DataModel *, struct IInspectable **))(*(_QWORD *)*v59 + 104LL))(
      *v59,
      a2,
      a3);
    return 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
    && *((_DWORD *)this + 72) <= 1u )
  {
    v62 = (HSTRING **)((char *)this + 296);
    if ( !*((_QWORD *)this + 37) )
    {
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)this + 37);
      v63 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool,>((__int64 *)this + 37);
      v64 = v63;
      if ( v63 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          586LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v63);
        return v64;
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>(
        &string,
        *((PCNZWCH *)this + 27));
      v65 = SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::SetAppId(*v62, string);
      v64 = v65;
      if ( v65 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          588LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollersettingshandlers.cpp",
          (const char *)(unsigned int)v65);
        Windows::Internal::String::~String(&string);
        return v64;
      }
      Windows::Internal::String::~String(&string);
    }
    if ( *((_DWORD *)this + 72) == 1 )
    {
      *((_DWORD *)*v62 + 68) = *((_DWORD *)this + 78);
    }
    (*((void (__fastcall **)(HSTRING *, SystemSettings::DataModel *, struct IInspectable **))**v62 + 15))(*v62, a2, a3);
  }
  return 0LL;
}
