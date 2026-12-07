/*
 * XREFs of ??1?$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@@QEAA@XZ
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetCustomizeButton::GetProperty_::_1_::dtor$2
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$1
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$2
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$3
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::GetProperty_::_1_::dtor$9
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddToLockScreenWidgetSetting_::_1_::dtor$0
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddToLockScreenWidgetSetting_::_1_::dtor$0_0
 *     _SystemSettings::Personalization::LockScreenWidgetsList::GetWidgetIndex_::_1_::dtor$4
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$3
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$4
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$6
 *     _SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton_::_1_::dtor$0
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 */

__int64 __fastcall winrt::com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>::~com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    return winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(a1);
  }
  return result;
}
