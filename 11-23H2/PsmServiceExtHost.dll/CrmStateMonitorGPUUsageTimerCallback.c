/*
 * XREFs of CrmStateMonitorGPUUsageTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CrmLogStateMonitorStateSet
 *     CrmStateMonitorGPUUsageQuery
 *     CrmStateMonitorLogDataGet
 */

void __fastcall CrmStateMonitorGPUUsageTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  NTSTATUS v4; // eax
  __int64 v5; // rdi
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  _RTL_SRWLOCK *i; // rsi
  int v10; // [rsp+20h] [rbp-B8h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+28h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v13[112]; // [rsp+40h] [rbp-98h] BYREF

  v4 = CrmStateMonitorGPUUsageQuery(&v12);
  v5 = v12;
  if ( v4 < 0 )
  {
    v5 = -1LL;
  }
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v6 = InterruptTime.QuadPart - (unsigned __int64)Context[12].Ptr;
  if ( v5 == -1 || Context[13].Ptr == (PVOID)-1LL )
  {
    v7 = InterruptTime.QuadPart - (unsigned __int64)Context[12].Ptr;
  }
  else
  {
    v7 = v5 - (unsigned __int64)Context[13].Ptr;
  }
  if ( v6 )
  {
    v8 = 100 * v7 / v6;
  }
  else
  {
    LODWORD(v8) = 100;
  }
  v10 = v8;
  RtlAcquireSRWLockExclusive(Context + 1);
  LODWORD(Context[2].Ptr) = GetCurrentThreadId();
  CrmStateMonitorLogDataGet((__int64)Context, (__int64)v13, &v10);
  *(_DWORD *)Context[5].Ptr = v10;
  for ( i = (_RTL_SRWLOCK *)Context[3].Ptr; i != &Context[3]; i = (_RTL_SRWLOCK *)i->Ptr )
  {
    ((void (__fastcall *)(_RTL_SRWLOCK *, _QWORD, int *))i[-1].Ptr)(&i[-1], LODWORD(Context->Ptr), &v10);
  }
  LODWORD(Context[2].Ptr) = 0;
  RtlReleaseSRWLockExclusive(Context + 1);
  CrmLogStateMonitorStateSet(Context, (__int64)v13);
  Context[12].Ptr = (PVOID)InterruptTime;
  Context[13].Ptr = (PVOID)v5;
}
