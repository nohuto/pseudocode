/*
 * XREFs of ?SetProtocolLaunchProperties@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXV?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@@Z
 * Callers:
 *     ?SetProperty@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?Release@?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@AEAAKXZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::SetProtocolLaunchProperties(
        __int64 a1,
        volatile signed __int32 **a2)
{
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v6; // r8

  *(_BYTE *)(a1 + 412) = 1;
  v4 = tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::ensure_data(a2);
  v5 = *(volatile signed __int32 **)(a1 + 400);
  v6 = *v4;
  *(_QWORD *)(a1 + 400) = *v4;
  if ( v6 )
  {
    _InterlockedIncrement(v6 + 78);
  }
  if ( v5 )
  {
    tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>::Release(v5);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>,wil::err_returncode_policy>(a2);
}
