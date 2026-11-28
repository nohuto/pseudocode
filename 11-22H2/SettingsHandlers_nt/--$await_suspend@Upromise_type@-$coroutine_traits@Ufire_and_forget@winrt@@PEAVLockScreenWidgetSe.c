/*
 * XREFs of ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@experimental@std@@@?$notify_awaiter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@experimental@std@@@experimental@std@@@Z @ 0x180138534
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetAsync$_ResumeCoro$1 @ 0x180143D40 (SystemSettings--Personalization--LockScreenWidgetSetting--DeleteWidgetAsync$_ResumeCoro$1.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested$_ResumeCoro$1 @ 0x18014CA90 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyCustomizationRequested$_ResumeCo.c)
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1 @ 0x18014CD00 (SystemSettings--Personalization--LockScreenWidgetSetting--NotifyWidgetCustomizationExit$_ResumeC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction>::await_suspend<std::experimental::coroutine_traits<winrt::fire_and_forget,SystemSettings::Personalization::LockScreenWidgetSetting *>::promise_type>()
{
  return winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncAction>::await_suspend();
}
