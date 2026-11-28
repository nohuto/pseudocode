/*
 * XREFs of ?StartTimer@TestExpirationTimer@details@tip@@AEAAXXZ @ 0x18007146C
 * Callers:
 *     TestOpen @ 0x180031150 (TestOpen.c)
 *     TestCreate @ 0x180032690 (TestCreate.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180033454 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     CreateThreadpoolTimer @ 0x180071540 (CreateThreadpoolTimer.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x180086170 (-Destroy@-$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEA.c)
 */

void __fastcall tip::details::TestExpirationTimer::StartTimer(_RTL_SRWLOCK *pv)
{
  RTL_SRWLOCK *v1; // rbx
  PVOID Ptr; // rsi
  PTP_TIMER ThreadpoolTimer; // rax
  _TP_TIMER *v5; // rbp
  PTP_TIMER v6; // rsi
  __int64 Ptr_high; // rcx
  unsigned int v8; // r9d
  ULONG v9; // r8d
  LARGE_INTEGER v10; // rax
  _TP_TIMER *v11; // rcx
  ULONG LastError; // ebx
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp+8h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+10h] BYREF
  RTL_SRWLOCK *v15; // [rsp+50h] [rbp+18h] BYREF

  v1 = pv + 2;
  RtlAcquireSRWLockExclusive(pv + 2);
  Ptr = pv[3].Ptr;
  v15 = v1;
  if ( Ptr )
    goto LABEL_5;
  ThreadpoolTimer = CreateThreadpoolTimer(_lambda_d094db74b39ba668dfbe03edb2950c4f_::_lambda_invoker_cdecl_, pv, 0LL);
  v5 = (_TP_TIMER *)pv[3].Ptr;
  v6 = ThreadpoolTimer;
  if ( v5 )
  {
    LastError = GetLastError();
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v5);
    RtlSetLastWin32Error(LastError);
  }
  pv[3].Ptr = v6;
  if ( v6 )
  {
LABEL_5:
    PerformanceCounter.QuadPart = 0LL;
    RtlQueryPerformanceCounter(&PerformanceCounter);
    Ptr_high = HIDWORD(pv->Ptr);
    v8 = Ptr_high;
    pv[4].Ptr = (PVOID)PerformanceCounter;
    v9 = Ptr_high;
    v10.QuadPart = -10000 * Ptr_high;
    v11 = (_TP_TIMER *)pv[3].Ptr;
    DueTime = v10;
    TpSetTimer(v11, &DueTime, v9, v8 >> 2);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v15);
}
