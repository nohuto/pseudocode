/*
 * XREFs of ?StartTimer@TestExpirationTimer@details@tip2@@AEAAXXZ @ 0x1800DB510
 * Callers:
 *     TestCreate @ 0x180041B10 (TestCreate.c)
 *     TestOpen @ 0x180085650 (TestOpen.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180068214 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180068238 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18006D1F0 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     CreateThreadpoolTimer @ 0x180073270 (CreateThreadpoolTimer.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x18008B02C (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 */

void __fastcall tip2::details::TestExpirationTimer::StartTimer(_RTL_SRWLOCK *pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *Ptr; // rsi
  PTP_TIMER v4; // rdi
  __int64 Ptr_high; // rcx
  unsigned int v6; // r9d
  ULONG v7; // r8d
  LARGE_INTEGER v8; // rax
  _TP_TIMER *v9; // rcx
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+10h] BYREF
  _RTL_SRWLOCK *v12; // [rsp+50h] [rbp+18h] BYREF

  wil::srwlock::lock_exclusive(pv + 2, &v12);
  if ( pv[3].Ptr )
    goto LABEL_5;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)_lambda_719c6fc4777a9aaaa6831932c9ad5532_::_lambda_invoker_cdecl_,
                      pv,
                      0LL);
  Ptr = (_TP_TIMER *)pv[3].Ptr;
  v4 = ThreadpoolTimer;
  if ( Ptr )
  {
    LOBYTE(PerformanceCounter.LowPart) = 0;
    PerformanceCounter.HighPart = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(Ptr);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&PerformanceCounter);
  }
  pv[3].Ptr = v4;
  if ( v4 )
  {
LABEL_5:
    PerformanceCounter.QuadPart = 0LL;
    RtlQueryPerformanceCounter(&PerformanceCounter);
    Ptr_high = HIDWORD(pv->Ptr);
    v6 = Ptr_high;
    pv[4].Ptr = (PVOID)PerformanceCounter;
    v7 = Ptr_high;
    v8.QuadPart = -10000 * Ptr_high;
    v9 = (_TP_TIMER *)pv[3].Ptr;
    DueTime = v8;
    TpSetTimer(v9, &DueTime, v7, v6 >> 2);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v12);
}
