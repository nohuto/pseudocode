/*
 * XREFs of CrmStateMonitorCPUUsageTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CrmLogStateMonitorStateSet
 *     CrmStateMonitorLogDataGet
 */

void __fastcall CrmStateMonitorCPUUsageTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  _RTL_SRWLOCK *i; // rdi
  __int64 v9; // [rsp+28h] [rbp-E0h] BYREF
  LARGE_INTEGER InterruptTime; // [rsp+30h] [rbp-D8h] BYREF
  _BYTE v11[112]; // [rsp+38h] [rbp-D0h] BYREF
  void *SystemInformation; // [rsp+A8h] [rbp-60h] BYREF

  NtQuerySystemInformation(SystemPerformanceInformation, &SystemInformation, 0x158u, 0LL);
  RtlQueryUnbiasedInterruptTime(&InterruptTime);
  v4 = InterruptTime.QuadPart - (unsigned __int64)Context[13].Ptr;
  v5 = ((unsigned __int64)SystemInformation - (unsigned __int64)Context[14].Ptr) / SLOBYTE(Context[12].Ptr);
  if ( (PVOID)InterruptTime.QuadPart == Context[13].Ptr )
  {
    LODWORD(v7) = 100;
  }
  else
  {
    v6 = v4 - v5;
    if ( v4 < v5 )
    {
      v6 = 0LL;
    }
    v7 = 100 * v6 / v4;
  }
  LODWORD(v9) = v7;
  RtlAcquireSRWLockExclusive(Context + 1);
  LODWORD(Context[2].Ptr) = GetCurrentThreadId();
  CrmStateMonitorLogDataGet((__int64)Context, (__int64)v11, &v9);
  *(_DWORD *)Context[5].Ptr = v9;
  for ( i = (_RTL_SRWLOCK *)Context[3].Ptr; i != &Context[3]; i = (_RTL_SRWLOCK *)i->Ptr )
  {
    ((void (__fastcall *)(_RTL_SRWLOCK *, _QWORD, __int64 *))i[-1].Ptr)(&i[-1], LODWORD(Context->Ptr), &v9);
  }
  LODWORD(Context[2].Ptr) = 0;
  RtlReleaseSRWLockExclusive(Context + 1);
  CrmLogStateMonitorStateSet((int *)Context, (__int64)v11);
  Context[14].Ptr = SystemInformation;
  Context[13].Ptr = (PVOID)InterruptTime;
}
