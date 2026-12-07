/*
 * XREFs of CrmStateMonitorSystemDiskUsageTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CrmLogStateMonitorStateSet
 *     CrmStateMonitorLogDataGet
 *     CrmStateMonitorSystemDiskUsageIdleTimeGet
 */

void __fastcall CrmStateMonitorSystemDiskUsageTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  int v4; // eax
  __int64 v5; // rsi
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  _RTL_SRWLOCK *i; // rdi
  int v11; // [rsp+20h] [rbp-B8h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+28h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v14[112]; // [rsp+40h] [rbp-98h] BYREF

  v4 = CrmStateMonitorSystemDiskUsageIdleTimeGet((__int64)Context, &v13);
  v5 = v13;
  if ( v4 < 0 )
  {
    v5 = -1LL;
  }
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v6 = InterruptTime.QuadPart - (unsigned __int64)Context[13].Ptr;
  if ( Context[14].Ptr == (PVOID)-1LL || v5 == -1 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = v5 - (unsigned __int64)Context[14].Ptr;
  }
  if ( v6 )
  {
    v8 = v6 - v7;
    if ( v6 < v7 )
    {
      v8 = 0LL;
    }
    v9 = 100 * v8 / v6;
  }
  else
  {
    LODWORD(v9) = 100;
  }
  v11 = v9;
  RtlAcquireSRWLockExclusive(Context + 1);
  LODWORD(Context[2].Ptr) = GetCurrentThreadId();
  CrmStateMonitorLogDataGet((__int64)Context, (__int64)v14, &v11);
  *(_DWORD *)Context[5].Ptr = v11;
  for ( i = (_RTL_SRWLOCK *)Context[3].Ptr; i != &Context[3]; i = (_RTL_SRWLOCK *)i->Ptr )
  {
    ((void (__fastcall *)(_RTL_SRWLOCK *, _QWORD, int *))i[-1].Ptr)(&i[-1], LODWORD(Context->Ptr), &v11);
  }
  LODWORD(Context[2].Ptr) = 0;
  RtlReleaseSRWLockExclusive(Context + 1);
  CrmLogStateMonitorStateSet((int *)Context, (__int64)v14);
  Context[13].Ptr = (PVOID)InterruptTime;
  Context[14].Ptr = (PVOID)v5;
}
