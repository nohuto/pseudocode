/*
 * XREFs of ??1?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@QEAA@XZ @ 0x180196CBC
 * Callers:
 *     _winrt::event_winrt::delegate_bool___::operator()_bool__::_1_::dtor$0 @ 0x1802BFA2D (_winrt--event_winrt--delegate_bool___--operator()_bool__--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::LockScreenWidgetSetting_::_1_::dtor$13 @ 0x1802BFE20 (_SystemSettings--Personalization--LockScreenWidgetSetting--LockScreenWidgetSetting__ea_1802BFE20.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::LockScreenWidgetSetting_::_1_::dtor$14 @ 0x1802BFE39 (_SystemSettings--Personalization--LockScreenWidgetSetting--LockScreenWidgetSetting__ea_1802BFE39.c)
 *     _winrt::event_winrt::delegate_bool___::add_agile_::_1_::dtor$1 @ 0x1802C4023 (_winrt--event_winrt--delegate_bool___--add_agile_--_1_--dtor$1.c)
 *     _winrt::event_winrt::delegate_bool___::remove_::_1_::dtor$0 @ 0x1802C40F0 (_winrt--event_winrt--delegate_bool___--remove_--_1_--dtor$0.c)
 *     _winrt::event_winrt::delegate_bool___::remove_::_1_::dtor$2 @ 0x1802C4114 (_winrt--event_winrt--delegate_bool___--remove_--_1_--dtor$2.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x1801B7C94 (-unconditional_release_ref@-$com_ptr@U-$event_array@U-$delegate@_N@winrt@@@impl@winrt@@@winrt@@A.c)
 */

__int64 __fastcall winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::~com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return winrt::com_ptr<winrt::impl::event_array<winrt::delegate<bool>>>::unconditional_release_ref(a1);
  return result;
}
