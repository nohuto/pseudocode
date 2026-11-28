/*
 * XREFs of ?BeginShutdown@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801CAC14
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801A8A38 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800F3A50 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::BeginShutdown(__int64 *pv)
{
  __int64 v1; // rdi
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v4; // r9
  _TP_TIMER *v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((unsigned int *)pv + 50);
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)Microsoft::Diagnostics::Utils::Os::MethodToTpTimerCallbackAdapter<Microsoft::Diagnostics::UtcWatchdog,&private: void Microsoft::Diagnostics::UtcWatchdog::OnShutdownExpire(void)>,
                      pv,
                      0LL);
  if ( !ThreadpoolTimer )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x62,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcwatchdog.cpp",
      v4);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    pv + 26,
    (__int64)ThreadpoolTimer);
  v5 = (_TP_TIMER *)pv[26];
  pftDueTime = (_FILETIME)(-10000 * v1);
  SetThreadpoolTimer(v5, &pftDueTime, 0, 0);
}
