/*
 * XREFs of ?GetForCurrentThread@DispatcherQueue@System@Windows@winrt@@SA@XZ @ 0x18014FAC8
 * Callers:
 *     ?Initialize@Wallpaper2@@AEAAXXZ @ 0x1800C0630 (-Initialize@Wallpaper2@@AEAAXXZ.c)
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x180160808 (-TryMakeSharedComposition@Composition@@SA-AV-$shared_ptr@VComposition@@@std@@XZ.c)
 * Callees:
 *     ??$call@P6A?AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234@@Z@?$factory_cache_entry@UDispatcherQueue@System@Windows@winrt@@UIDispatcherQueueStatics@234@@impl@winrt@@QEAA?A_P$$QEAP6A?AUDispatcherQueue@System@Windows@2@AEBUIDispatcherQueueStatics@452@@Z@Z @ 0x18014E1E4 (--$call@P6A-AUDispatcherQueue@System@Windows@winrt@@AEBUIDispatcherQueueStatics@234@@Z@-$factory.c)
 *     ??R_lambda_871e5350aad6bf1182fd63b884b2a598_@@QEBA@AEBUIDispatcherQueueStatics@System@Windows@winrt@@@Z @ 0x18014EED4 (--R_lambda_871e5350aad6bf1182fd63b884b2a598_@@QEBA@AEBUIDispatcherQueueStatics@System@Windows@wi.c)
 */

_QWORD *__fastcall winrt::Windows::System::DispatcherQueue::GetForCurrentThread(_QWORD *a1)
{
  const struct winrt::Windows::System::IDispatcherQueueStatics *(__fastcall *v3)(const struct winrt::Windows::System::IDispatcherQueueStatics *, __int64); // [rsp+48h] [rbp+10h] BYREF

  _InterlockedIncrement64(&qword_180828518);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics> )
  {
    _lambda_871e5350aad6bf1182fd63b884b2a598_::operator()(
      (__int64)a1,
      a1,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics>);
    _InterlockedDecrement64(&qword_180828518);
  }
  else
  {
    _InterlockedDecrement64(&qword_180828518);
    v3 = _lambda_871e5350aad6bf1182fd63b884b2a598_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::System::DispatcherQueue,winrt::Windows::System::IDispatcherQueueStatics>::call<winrt::Windows::System::DispatcherQueue (*)(winrt::Windows::System::IDispatcherQueueStatics const &)>(
      (__int64)a1,
      (__int64)a1,
      (void (__fastcall **)(__int64, __int64 *))&v3);
  }
  return a1;
}
