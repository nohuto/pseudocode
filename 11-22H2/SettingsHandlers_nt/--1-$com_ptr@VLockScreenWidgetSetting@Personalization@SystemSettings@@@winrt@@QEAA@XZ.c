/*
 * XREFs of ??1?$com_ptr@VLockScreenWidgetSetting@Personalization@SystemSettings@@@winrt@@QEAA@XZ @ 0x18013F214
 * Callers:
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddToLockScreenWidgetSetting_::_1_::dtor$0 @ 0x18026C8BF (_SystemSettings--Personalization--LockScreenWidgetsList--AddToLockScreenWidgetSetting_--_1_--dto.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::GetWidgetIndex_::_1_::dtor$4 @ 0x18026C8D1 (_SystemSettings--Personalization--LockScreenWidgetsList--GetWidgetIndex_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::AddToLockScreenWidgetSetting_::_1_::dtor$0_0 @ 0x18026C8E3 (_SystemSettings--Personalization--LockScreenWidgetsList--AddToLockScreenWidgetSetti_ea_18026C8E3.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton_::_1_::dtor$0 @ 0x18026C8F5 (_SystemSettings--Personalization--LockScreenWidgetsList--SetTrackingValuesOnSingleton_--_1_--dto.c)
 *     _SystemSettings::Personalization::LockScreenWidgetCustomizeButton::GetProperty_::_1_::dtor$2 @ 0x18026D070 (_SystemSettings--Personalization--LockScreenWidgetCustomizeButton--GetProperty_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::GetProperty_::_1_::dtor$9 @ 0x18026D0F4 (_SystemSettings--Personalization--LockScreenWidgetSetting--GetProperty_--_1_--dtor$9.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$1 @ 0x18026E49C (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$2 @ 0x18026E4CE (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$2.c)
 *     _SystemSettings::Personalization::LockScreenWidgetPicker::Open$_ResumeCoro$1_::_1_::dtor$3 @ 0x18026E500 (_SystemSettings--Personalization--LockScreenWidgetPicker--Open$_ResumeCoro$1_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$3 @ 0x18026E7D7 (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--dtor$3.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$4 @ 0x18026E7E9 (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList_::_1_::dtor$6 @ 0x18026E80D (_SystemSettings--Personalization--LockScreenWidgetsList--ReorderWidgetsInUIList_--_1_--dtor$6.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x18015A5C8 (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>::~com_ptr<SystemSettings::Personalization::LockScreenWidgetSetting>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(a1);
  return result;
}
