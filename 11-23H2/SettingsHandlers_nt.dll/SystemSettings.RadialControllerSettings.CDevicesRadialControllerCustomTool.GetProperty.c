/*
 * XREFs of ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z
 *     ?GetRotateBaseKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z
 *     ?GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z
 *     ?GetRotateModifierKey_Value@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEBV?$vector@HV?$allocator@H@std@@@std@@PEAPEAUIInspectable@@@Z
 *     ?GetTriggersById@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGHPEAPEAURadialControllerActionTriggers@Input@Data@Windows@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::GetProperty(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  struct IInspectable **v6; // r8
  int ResourceStringValue; // ebx
  __int64 v8; // rdx
  struct IInspectable **v10; // r8
  const unsigned __int16 *v11; // r8
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  __int64 v14; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 *v16; // rbx
  WCHAR *v17; // rax
  __int64 v18; // rbx
  const unsigned __int16 *v19; // r8
  __int64 v20; // rdx
  const unsigned __int16 *v21; // r8
  const char *v22; // r9
  struct IInspectable **v23; // r8
  const unsigned __int16 *v24; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rdi
  int v26; // ebx
  WCHAR *v27; // rax
  const unsigned __int16 *v28; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v29; // rdi
  int v30; // ebx
  WCHAR *v31; // rax
  struct IInspectable **v32; // r8
  const unsigned __int16 *v33; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v34; // rdi
  int v35; // ebx
  WCHAR *v36; // rax
  const unsigned __int16 *v37; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v38; // rdi
  int v39; // ebx
  WCHAR *v40; // rax
  struct IInspectable **v41; // r8
  __int64 v42; // rdx
  const unsigned __int16 *v43; // r8
  const char *v44; // r9
  const unsigned __int16 *v45; // r8
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v46; // rdi
  int v47; // ebx
  WCHAR *v48; // rax
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *v49; // rdi
  int v50; // ebx
  WCHAR *v51; // rax
  HSTRING string; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v53[32]; // [rsp+28h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310680, (const unsigned __int16 *)a3) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            L"SystemSettings_Devices_RadialController_CustomAction",
                            a3,
                            v6);
    if ( ResourceStringValue < 0 )
    {
      v8 = 271LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      return (unsigned int)ResourceStringValue;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310640, (const unsigned __int16 *)v6) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            L"SystemSettings_Devices_RadialController_CustomAction_Description",
                            a3,
                            v10);
    if ( ResourceStringValue < 0 )
    {
      v8 = 276LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310C98, (const unsigned __int16 *)v10) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Wheels_37282754>::GetImpl'::`2'::impl)
      && *((_DWORD *)this + 68) == -1 )
    {
      string = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &string,
        0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             L"SystemSettings_RadialController_CustomAppTool_DefaultName",
                             &string,
                             v12);
      ResourceStringValue = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
        ResourceStringValue = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          Windows::Internal::String::~String(&string);
          return 0LL;
        }
        v14 = 284LL;
      }
      else
      {
        v14 = 283LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
        (const char *)(unsigned int)ResourceStringById);
      Windows::Internal::String::~String(&string);
      return (unsigned int)ResourceStringValue;
    }
    v16 = (__int64 *)((char *)SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance() + 184);
    v17 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    std::wstring::wstring((__int64)v53, v17);
    v18 = *(_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                       v16 + 13,
                       (__int64)v53)
        + 144LL * *((int *)this + 68)
        + 40;
    if ( *(_QWORD *)(v18 + 24) >= 8uLL )
    {
      v18 = *(_QWORD *)v18;
    }
    std::wstring::_Tidy_deallocate((__int64)v53);
    ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString((const unsigned __int16 *)v18, a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 290LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310738, v11) )
  {
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_PossibleValues(a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 295LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310700, v19) )
  {
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_PossibleValues(
                            a3,
                            v20,
                            (__int64)v21,
                            v22);
    if ( ResourceStringValue < 0 )
    {
      v8 = 299LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803106D0, v21) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            L"SystemSettings_Devices_RadialController_TriggerOnRotateRight_Description",
                            a3,
                            v23);
    if ( ResourceStringValue < 0 )
    {
      v8 = 304LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310CB0, (const unsigned __int16 *)v23) )
  {
    string = 0LL;
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v26 = *((_DWORD *)this + 68);
    v27 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            Instance,
                            v27,
                            v26,
                            (struct Windows::Data::Input::RadialControllerActionTriggers **)&string);
    if ( ResourceStringValue < 0 )
    {
      v8 = 309LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                            (_QWORD *)string + 3,
                            a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 310LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310B68, v24) )
  {
    string = 0LL;
    v29 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v30 = *((_DWORD *)this + 68);
    v31 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v29,
                            v31,
                            v30,
                            (struct Windows::Data::Input::RadialControllerActionTriggers **)&string);
    if ( ResourceStringValue < 0 )
    {
      v8 = 315LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                            (_QWORD *)string + 3,
                            (__int64)a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 316LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803108D0, v28) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            L"SystemSettings_Devices_RadialController_TriggerOnRotateLeft_Description",
                            a3,
                            v32);
    if ( ResourceStringValue < 0 )
    {
      v8 = 321LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310B98, (const unsigned __int16 *)v32) )
  {
    string = 0LL;
    v34 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v35 = *((_DWORD *)this + 68);
    v36 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v34,
                            v36,
                            v35,
                            (struct Windows::Data::Input::RadialControllerActionTriggers **)&string);
    if ( ResourceStringValue < 0 )
    {
      v8 = 326LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                            string,
                            a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 327LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310BD0, v33) )
  {
    string = 0LL;
    v38 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v39 = *((_DWORD *)this + 68);
    v40 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v38,
                            v40,
                            v39,
                            (struct Windows::Data::Input::RadialControllerActionTriggers **)&string);
    if ( ResourceStringValue < 0 )
    {
      v8 = 332LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                            string,
                            (__int64)a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 333LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310808, v37) )
  {
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            L"SystemSettings_Devices_RadialController_TriggerOnClick_Description",
                            a3,
                            v41);
    if ( ResourceStringValue < 0 )
    {
      v8 = 338LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310ED0, (const unsigned __int16 *)v41) )
  {
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetClickBaseKey_PossibleValues(
                            a3,
                            v42,
                            (__int64)v43,
                            v44);
    if ( ResourceStringValue < 0 )
    {
      v8 = 342LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310C00, v43) )
  {
    string = 0LL;
    v46 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v47 = *((_DWORD *)this + 68);
    v48 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v46,
                            v48,
                            v47,
                            (struct Windows::Data::Input::RadialControllerActionTriggers **)&string);
    if ( ResourceStringValue < 0 )
    {
      v8 = 347LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_Value(
                            (_QWORD *)string + 6,
                            a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 348LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180310A80, v45) )
  {
    string = 0LL;
    v49 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v50 = *((_DWORD *)this + 68);
    v51 = (WCHAR *)WindowsGetStringRawBuffer(*((HSTRING *)this + 33), 0LL);
    ResourceStringValue = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetTriggersById(
                            v49,
                            v51,
                            v50,
                            (struct Windows::Data::Input::RadialControllerActionTriggers **)&string);
    if ( ResourceStringValue < 0 )
    {
      v8 = 353LL;
      goto LABEL_4;
    }
    ResourceStringValue = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_Value(
                            (_QWORD *)string + 6,
                            (__int64)a3);
    if ( ResourceStringValue < 0 )
    {
      v8 = 354LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
