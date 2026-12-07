/*
 * XREFs of CrmStateMonitorTimeSinceBootCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CrmLogStateMonitorStateSet
 *     CrmStateMonitorLogDataGet
 */

void __fastcall CrmStateMonitorTimeSinceBootCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  _RTL_SRWLOCK *v5; // rdi
  _RTL_SRWLOCK *i; // rbx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rdx
  LARGE_INTEGER v10; // rcx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-E8h] BYREF
  _QWORD SystemInformation[7]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v13[112]; // [rsp+60h] [rbp-A8h] BYREF

  NtQuerySystemInformation(SystemTimeOfDayInformation, SystemInformation, 0x30u, 0LL);
  v5 = Context + 8;
  RtlAcquireSRWLockExclusive(Context + 1);
  LODWORD(Context[2].Ptr) = GetCurrentThreadId();
  CrmStateMonitorLogDataGet((__int64)Context, (__int64)v13, &Context[8]);
  *(_RTL_SRWLOCK *)Context[5].Ptr = Context[8];
  for ( i = (_RTL_SRWLOCK *)Context[3].Ptr; i != &Context[3]; i = (_RTL_SRWLOCK *)i->Ptr )
  {
    ((void (__fastcall *)(_RTL_SRWLOCK *, _QWORD, _RTL_SRWLOCK *))i[-1].Ptr)(&i[-1], LODWORD(Context->Ptr), &Context[8]);
  }
  LODWORD(Context[2].Ptr) = 0;
  RtlReleaseSRWLockExclusive(Context + 1);
  CrmLogStateMonitorStateSet((int *)Context, (__int64)v13);
  v7 = SystemInformation[0];
  v8 = SystemInformation[1];
  v9 = 20000000 * (__int64)v5->Ptr;
  v5->Ptr = (PVOID)((__int64)v5->Ptr * 2);
  if ( v8 >= v9 + v7 )
  {
    v10.QuadPart = -1LL;
  }
  else
  {
    v10.QuadPart = v8 - v9 - v7;
  }
  DueTime = v10;
  TpSetTimer(Timer, &DueTime, 0, 0);
}
