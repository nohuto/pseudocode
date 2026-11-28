/*
 * XREFs of ?SetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18014FBB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?SetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180028270 (-SetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??$LockScreenWidgetCustomizationWindowClosed@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x1801376B0 (--$LockScreenWidgetCustomizationWindowClosed@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??$as@UIPropertyValue@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x180138388 (--$as@UIPropertyValue@Foundation@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA-A_PXZ.c)
 *     ??$convert_from_abi@UIInspectable@Foundation@Windows@winrt@@@wil@@YA?AUIInspectable@Foundation@Windows@winrt@@PEAUIUnknown@@@Z @ 0x180139A90 (--$convert_from_abi@UIInspectable@Foundation@Windows@winrt@@@wil@@YA-AUIInspectable@Foundation@W.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18013F8B4 (--1-$test_data_control@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@detai.c)
 *     ??B?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ @ 0x1801406D0 (--B-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@1@XZ @ 0x180140754 (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@.c)
 *     ?GetBoolean@?$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801449F0 (-GetBoolean@-$consume_Windows_Foundation_IPropertyValue@UIPropertyValue@Foundation@Windows@winrt.c)
 *     ?NotifyWidgetCustomizationExit@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x18014CF08 (-NotifyWidgetCustomizationExit@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA-AUfi.c)
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180152E08 (-WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_strin.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53672489@@@details@wil@@QEAA_NXZ @ 0x18015380C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53672489@@@details@wil@@QEAA_NXZ.c)
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ @ 0x180154D80 (-complete@-$tip_test@V-$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSetti.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::SetProperty(
        SystemSettings::Personalization::LockScreenWidgetSetting *this,
        SystemSettings::DataModel *a2,
        struct IUnknown *a3)
{
  const unsigned __int16 *v6; // r8
  _QWORD *v7; // rax
  __int64 *v8; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  _BYTE v12[8]; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, void *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  void *v15; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v16[32]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_53672489>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_53672489>::GetImpl'::`2'::impl) )
    return 0LL;
  wil::convert_from_abi<winrt::Windows::Foundation::IInspectable>((winrt *)&v13, a3);
  winrt::Windows::Foundation::IUnknown::as<winrt::Windows::Foundation::IPropertyValue>(&v13, &v14);
  if ( !v14 )
    goto LABEL_9;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAB88, v6) )
  {
    if ( winrt::impl::consume_Windows_Foundation_IPropertyValue<winrt::Windows::Foundation::IPropertyValue>::GetBoolean(&v14) )
    {
      SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit((__int64)this, v12);
      *((_BYTE *)this + 409) = 0;
      *((_BYTE *)this + 411) = 0;
      v7 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(this, v16);
      if ( v7[3] >= 8uLL )
        v7 = (_QWORD *)*v7;
      v15 = v7;
      PersonalizeSettingsTelemetry::LockScreenWidgetCustomizationWindowClosed<unsigned short const *>((__int64 *)&v15);
      std::wstring::_Tidy_deallocate((__int64)v16);
      v8 = (__int64 *)((char *)this + 400);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator bool(v8) )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator->(
                      (__int64)v8,
                      (__int64 *)&v15)
                 + 306) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>(&v15);
        tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete(v8);
      }
    }
    goto LABEL_9;
  }
  v10 = SystemSettings::DataModel::CSettingBase::SetValue(this, (HSTRING)a2, (struct IInspectable *)a3);
  v11 = v10;
  if ( v10 >= 0 )
  {
LABEL_9:
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v14);
    if ( v13 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v13);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x67A,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
    (const char *)(unsigned int)v10);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v14);
  if ( v13 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v13);
  return v11;
}
