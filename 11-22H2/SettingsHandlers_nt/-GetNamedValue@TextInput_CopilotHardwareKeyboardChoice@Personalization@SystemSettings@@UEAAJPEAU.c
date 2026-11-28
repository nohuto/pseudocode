/*
 * XREFs of ?GetNamedValue@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002593C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800262E0 (-GetNamedValue@-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$Make@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@@12@XZ @ 0x18015E868 (--$Make@VTextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@$$V@Details@WRL@Microso.c)
 *     ??$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System@WindowsUdk@winrt@@@ZUIntegratedServicesGeographicRegionPolicies@2345@U12345@V_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@impl@winrt@@YA?A_P$$QEAV_lambda_4e5520e07e2a58037a4a6cdfef71092b_@@@Z @ 0x18015FF64 (--$call_factory_cast@P6A_NAEBUIIntegratedServicesGeographicRegionPoliciesStatics7@Profile@System.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NXZ @ 0x18016E55C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54380617@@@details@wil@@QEAA_NX.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56032693@@@details@wil@@QEAA_NXZ @ 0x18016E5D4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56032693@@@details@wil@@QEAA_NX.c)
 *     ?GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA?AV?$shared_ptr@VCopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@@std@@XZ @ 0x180191D5C (-GetInstance@CopilotHWKeyAppItemSingleton@DataModel@SystemSettings@@SA-AV-$shared_ptr@VCopilotHW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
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
  unsigned int v17; // r8d
  __int64 Instance; // rax
  unsigned int v19; // r8d
  __int64 v20; // rbx
  unsigned int v21; // r8d
  bool v22; // bl
  const unsigned __int16 *v23; // r8
  unsigned int v24; // r8d
  __int64 v25; // rax
  unsigned int v26; // r8d
  __int64 v27; // rbx
  HSTRING *v28; // r8
  int ResourceStringById; // eax
  unsigned int v30; // esi
  HSTRING v31; // rbx
  __int64 v32; // rdx
  HSTRING *v33; // r8
  _BYTE v34[8]; // [rsp+20h] [rbp-10h] BYREF
  std::_Ref_count_base *v35; // [rsp+28h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING string; // [rsp+60h] [rbp+30h] BYREF

  v6 = 0;
  LODWORD(string) = 0;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FDD50, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 280), a3);
    if ( Boolean >= 0 )
      return (unsigned int)Boolean;
    v9 = 1697LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)Boolean);
    return (unsigned int)Boolean;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FDCE0, v7) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker,>((__int64 *)&string);
    v12 = string;
    if ( !string )
    {
      Boolean = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A6,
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
        (void *)0x6A7,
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
      return (unsigned int)Boolean;
    v9 = 1707LL;
    goto LABEL_4;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FDCB0, v15) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54380617>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54380617>::GetImpl'::`2'::impl) )
    {
      Instance = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v34);
      v20 = (__int64)(*(_QWORD *)(*(_QWORD *)Instance + 184LL) - *(_QWORD *)(*(_QWORD *)Instance + 176LL)) >> 3;
      if ( v35 )
        std::_Ref_count_base::_Decref(v35);
      if ( v20 )
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                    (const WCHAR *)L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerSelect",
                    a3,
                    v19);
        if ( Boolean < 0 )
        {
          v9 = 1716LL;
          goto LABEL_4;
        }
      }
      else
      {
        v22 = 0;
        if ( winrt::impl::call_factory_cast<bool (*)(winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7 const &),winrt::WindowsUdk::System::Profile::IntegratedServicesGeographicRegionPolicies,winrt::WindowsUdk::System::Profile::IIntegratedServicesGeographicRegionPoliciesStatics7,_lambda_4e5520e07e2a58037a4a6cdfef71092b_>() )
        {
          v6 = 1;
          if ( *(_BYTE *)(*(_QWORD *)SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v34) + 200LL) )
            v22 = 1;
        }
        if ( (v6 & 1) != 0 )
        {
          if ( v35 )
            std::_Ref_count_base::_Decref(v35);
        }
        if ( v22 )
        {
          Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                      (const WCHAR *)L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerStore",
                      a3,
                      v21);
          if ( Boolean < 0 )
          {
            v9 = 1722LL;
            goto LABEL_4;
          }
        }
        else
        {
          Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                      (const WCHAR *)L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerSearch",
                      a3,
                      v21);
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
                  (const WCHAR *)L"SystemSettings_Personalize_TextInput_CopilotHWKeyAppPickerSelect",
                  a3,
                  v17);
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
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54380617>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54380617>::GetImpl'::`2'::impl) )
    {
      v25 = SystemSettings::DataModel::CopilotHWKeyAppItemSingleton::GetInstance(v34);
      v27 = (__int64)(*(_QWORD *)(*(_QWORD *)v25 + 184LL) - *(_QWORD *)(*(_QWORD *)v25 + 176LL)) >> 3;
      if ( v35 )
        std::_Ref_count_base::_Decref(v35);
      if ( v27 )
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                    (const WCHAR *)L"PersonalizeDialogLauncherDialogTemplate",
                    a3,
                    v26);
        if ( Boolean < 0 )
        {
          v9 = 1742LL;
          goto LABEL_4;
        }
      }
      else
      {
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                    (const WCHAR *)L"PersonalizeDialogLauncherDialogNoAppsContentTemplate",
                    a3,
                    v26);
        if ( Boolean < 0 )
        {
          v9 = 1746LL;
          goto LABEL_4;
        }
      }
    }
    else
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  (const WCHAR *)L"PersonalizeDialogLauncherDialogTemplate",
                  a3,
                  v24);
      if ( Boolean < 0 )
      {
        v9 = 1751LL;
        goto LABEL_4;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D1A30, v23) )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56032693>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID56032693>::GetImpl'::`2'::impl) )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Personalize_TextInput_CopilotHardwareKeyboardChoice",
                             &string,
                             v28);
      v30 = ResourceStringById;
      v31 = string;
      if ( ResourceStringById < 0 )
      {
        v32 = 1759LL;
LABEL_53:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v32,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)ResourceStringById);
        WindowsDeleteString(v31);
        return v30;
      }
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      v30 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v32 = 1760LL;
        goto LABEL_53;
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Personalize_TextInput_CopilotHardwareKeyboardChoiceOld",
                             &string,
                             v33);
      v30 = ResourceStringById;
      v31 = string;
      if ( ResourceStringById < 0 )
      {
        v32 = 1765LL;
        goto LABEL_53;
      }
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      v30 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v32 = 1766LL;
        goto LABEL_53;
      }
    }
    WindowsDeleteString(v31);
    return 0LL;
  }
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetNamedValue(
           (__int64)this,
           a2,
           (const unsigned __int16 *)a3);
}
