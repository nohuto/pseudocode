/*
 * XREFs of ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18019760C
 * Callers:
 *     ?Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ @ 0x18019D0C0 (-Delete@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x18019D330 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::Delete_::_1_::dtor$4 @ 0x1802C04B7 (_SystemSettings--Personalization--LockScreenWidgetSetting--Delete_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1_::_1_::catch$54 @ 0x1802C08B5 (_SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_Resum_ea_1802C08B5.c)
 * Callees:
 *     ?end_update@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DBFB0 (-end_update@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reset@?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1801B713C (-reset@-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsWidgetInteractionTest@@U1@@details@tip.c)
 */

__int64 __fastcall tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    tip2::details::shared_data<0,0,0>::end_update((__int64)v2 + 8);
    wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>,wil::err_returncode_policy>::reset(a1);
  }
  return wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetInteractionTest,_tip_LockScreenSettingsWidgetInteractionTest>,wil::err_returncode_policy>(a1);
}
