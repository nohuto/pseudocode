/*
 * XREFs of ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ @ 0x1801A0BA0
 * Callers:
 *     ?QueueProtocolCustomizationFocusRestore@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXXZ @ 0x1801AC2C8 (-QueueProtocolCustomizationFocusRestore@LockScreenWidgetSetting@Personalization@SystemSettings@@.c)
 * Callees:
 *     ??$call@P6A?AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234@@Z@?$factory_cache_entry@UDispatcherQueue@System@Windows@winrt@@UIDispatcherQueueStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUDispatcherQueue@System@Windows@2@AEBUIDispatcherQueueStatics@452@@Z@Z @ 0x18018E92C (--$call@P6A-AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234@@Z@-$factory.c)
 *     ??R_lambda_ac9df8f43c44183f35c1c694c32310ab_@@QEBA@AEBUICoreKeyboardInputProfileManagerStatics@Core@Text@Internal@UI@Windows@winrt@@@Z @ 0x180198DB8 (--R_lambda_ac9df8f43c44183f35c1c694c32310ab_@@QEBA@AEBUICoreKeyboardInputProfileManagerStatics@C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::Windows::System::DispatcherQueue::GetForCurrentThread(_QWORD *a1)
{
  const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *(__fastcall *v3)(const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *, __int64); // [rsp+48h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_1804089D8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics> )
  {
    _lambda_ac9df8f43c44183f35c1c694c32310ab_::operator()(
      (__int64)a1,
      a1,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics>);
    _InterlockedDecrement64(&qword_1804089D8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804089D8);
    v3 = _lambda_ac9df8f43c44183f35c1c694c32310ab_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics>::call<winrt::Windows::System::DispatcherQueue (*)(winrt::Windows::System::IDispatcherQueueStatics const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
