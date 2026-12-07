/*
 * XREFs of ?GetNamedValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z
 *     ??$Make@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@@12@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56032693@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::GetNamedValue(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  char v6; // r14
  const unsigned __int16 *v7; // r8
  int Boolean; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v11; // r8
  HSTRING v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  RTL_SRWLOCK *Instance; // rax
  __int64 v18; // rbx
  bool v19; // bl
  const unsigned __int16 *v20; // r8
  RTL_SRWLOCK *v21; // rax
  __int64 v22; // rbx
  HSTRING *v23; // r8
  int ResourceStringById; // eax
  unsigned int v25; // esi
  HSTRING v26; // rbx
  __int64 v27; // rdx
  HSTRING *v28; // r8
  RTL_SRWLOCK v29; // [rsp+20h] [rbp-10h] BYREF
  std::_Ref_count_base *v30; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING string; // [rsp+60h] [rbp+30h] BYREF

  v6 = 0;
  LODWORD(string) = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FDD50, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 280), a3);
    if ( Boolean >= 0 )
    {
      return (unsigned int)Boolean;
    }
    v9 = 1697LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)Boolean);
    return (unsigned int)Boolean;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FDCE0, v7) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker,>((SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker **)&string);
    v12 = string;
    if ( !string )
    {
      Boolean = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1702LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)0x8007000ELL);
      return (unsigned int)Boolean;
    }
    v13 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
            string,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v14 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1703LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v13);
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v12 + 16LL))(v12);
      return v14;
    }
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v12 + 16LL))(v12);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FDD20, v11) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 281), a3);
    if ( Boolean >= 0 )
    {
      return (unsigned int)Boolean;
    }
    v9 = 1707LL;
    goto LABEL_4;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FDCB0, v15) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54380617>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54380617>::GetImpl'::`2'::impl) )
    {
      Instance = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v29);
      v18 = (__int64)(*((_QWORD *)Instance->Ptr + 23) - *((_QWORD *)Instance->Ptr + 22)) >> 3;
      if ( v30 )
      {
        std::_Ref_count_base::_Decref(v30);
      }
      if ( v18 )
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                    L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerSelect",
                    a3);
        if ( Boolean < 0 )
        {
          v9 = 1716LL;
          goto LABEL_4;
        }
      }
      else
      {
        v19 = 0;
        if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>() )
        {
          v6 = 1;
          if ( *((_BYTE *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v29)->Ptr + 200) )
          {
            v19 = 1;
          }
        }
        if ( (v6 & 1) != 0 )
        {
          if ( v30 )
          {
            std::_Ref_count_base::_Decref(v30);
          }
        }
        if ( v19 )
        {
          Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                      L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerStore",
                      a3);
          if ( Boolean < 0 )
          {
            v9 = 1722LL;
            goto LABEL_4;
          }
        }
        else
        {
          Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                      L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerSearch",
                      a3);
          if ( Boolean < 0 )
          {
            v9 = 1726LL;
            goto LABEL_4;
          }
        }
      }
    }
    else
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerSelect",
                  a3);
      if ( Boolean < 0 )
      {
        v9 = 1732LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FDDF0, v16) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54380617>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54380617>::GetImpl'::`2'::impl) )
    {
      v21 = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(&v29);
      v22 = (__int64)(*((_QWORD *)v21->Ptr + 23) - *((_QWORD *)v21->Ptr + 22)) >> 3;
      if ( v30 )
      {
        std::_Ref_count_base::_Decref(v30);
      }
      if ( v22 )
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                    L"PersonalizeDialogLauncherDialogTemplate",
                    a3);
        if ( Boolean < 0 )
        {
          v9 = 1742LL;
          goto LABEL_4;
        }
      }
      else
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                    L"PersonalizeDialogLauncherDialogNoAppsContentTemplate",
                    a3);
        if ( Boolean < 0 )
        {
          v9 = 1746LL;
          goto LABEL_4;
        }
      }
    }
    else
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"PersonalizeDialogLauncherDialogTemplate", a3);
      if ( Boolean < 0 )
      {
        v9 = 1751LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D1A30, v20) )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56032693>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56032693>::GetImpl'::`2'::impl) )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             L"SystemSettings_Personalize_TextInput_CopilotHardwareKeyboardChoice",
                             &string,
                             v23);
      v25 = ResourceStringById;
      v26 = string;
      if ( ResourceStringById < 0 )
      {
        v27 = 1759LL;
LABEL_53:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v27,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)ResourceStringById);
        WindowsDeleteString(v26);
        return v25;
      }
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      v25 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v27 = 1760LL;
        goto LABEL_53;
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             L"SystemSettings_Personalize_TextInput_CopilotHardwareKeyboardChoiceOld",
                             &string,
                             v28);
      v25 = ResourceStringById;
      v26 = string;
      if ( ResourceStringById < 0 )
      {
        v27 = 1765LL;
        goto LABEL_53;
      }
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      v25 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v27 = 1766LL;
        goto LABEL_53;
      }
    }
    WindowsDeleteString(v26);
    return 0LL;
  }
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
