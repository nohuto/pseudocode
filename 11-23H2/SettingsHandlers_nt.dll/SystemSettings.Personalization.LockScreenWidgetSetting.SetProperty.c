/*
 * XREFs of ?SetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$as@UIPropertyValue@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$convert_from_abi@UIInspectable@Foundation@Windows@winrt@@@wil@@YA?AUIInspectable@Foundation@Windows@winrt@@PEAUIUnknown@@@Z
 *     ??$LockScreenWidgetCustomizationWindowClosed@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53672489@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ
 *     ?GetBoolean@?$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?NotifyWidgetCustomizationExit@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::SetProperty(
        SystemSettings::Personalization::LockScreenWidgetSetting *this,
        SystemSettings::DataModel *a2,
        struct IUnknown *a3)
{
  const unsigned __int16 *v6; // r8
  volatile signed __int32 *v7; // rax
  volatile signed __int32 **v8; // rbx
  __int64 v9; // rdx
  int v11; // eax
  unsigned int v12; // ebx
  _BYTE v13[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v15; // [rsp+30h] [rbp-40h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-38h] BYREF
  _QWORD v17[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_53672489>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53672489>::GetImpl'::`2'::impl) )
  {
    return 0LL;
  }
  wil::convert_from_abi<winrt::Windows::Foundation::IInspectable>((winrt *)&v14, a3);
  winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Foundation::IPropertyValue>(&v14, &v15);
  if ( !v15 )
  {
    goto LABEL_9;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAB88, v6) )
  {
    if ( winrt::impl::consume_Windows_Foundation_IPropertyValue<winrt::Windows::Foundation::IPropertyValue>::GetBoolean(&v15) )
    {
      SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit((__int64)this, v13);
      *((_BYTE *)this + 409) = 0;
      *((_BYTE *)this + 411) = 0;
      v7 = (volatile signed __int32 *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(
                                        (__int64)this,
                                        v17);
      if ( *((_QWORD *)v7 + 3) >= 8uLL )
      {
        v7 = *(volatile signed __int32 **)v7;
      }
      v16 = v7;
      PersonalizeSettingsTelemetry::LockScreenWidgetCustomizationWindowClosed<unsigned short const *>((__int64 *)&v16);
      std::wstring::_Tidy_deallocate((__int64)v17);
      v8 = (volatile signed __int32 **)((char *)this + 400);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator bool((__int64 *)v8) )
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator->(
                      v8,
                      &v16)
        + 306) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>(
          &v16,
          v9);
        tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete((__int64 *)v8);
      }
    }
    goto LABEL_9;
  }
  v11 = SystemSettings::DataModel::CSettingBase::SetValue(this, (HSTRING)a2, (struct IInspectable *)a3);
  v12 = v11;
  if ( v11 >= 0 )
  {
LABEL_9:
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v15);
    if ( v14 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v14);
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1658LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    (const char *)(unsigned int)v11);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v15);
  if ( v14 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v14);
  }
  return v12;
}
