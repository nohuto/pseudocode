/*
 * XREFs of ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1?$tip_test@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAA@XZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?EvaluateWidgetSettingsPreservationAcrossUpgrade@LockScreenHelper@Personalization@SystemSettings@@SAXI@Z
 * Callees:
 *     ?Release@?$merged_data@U_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest@Personalization@SystemSettings@@U123@@details@tip2@@AEAAKXZ
 */

__int64 __fastcall wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>,wil::err_returncode_policy>(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return tip2::details::merged_data<SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest,SystemSettings::Personalization::_tip_LockScreenWidgetSettingsPreservedAcrossUpgradeTest>::Release(v1);
  }
  return result;
}
