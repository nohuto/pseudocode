/*
 * XREFs of CrmStateMonitorTimeSinceLogonCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CrmLogStateMonitorStateSet
 *     CrmStateMonitorLogDataGet
 */

void __fastcall CrmStateMonitorTimeSinceLogonCallback(
        PTP_CALLBACK_INSTANCE Instance,
        _RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  _RTL_SRWLOCK *v5; // rdi
  _RTL_SRWLOCK *i; // rbx
  PVOID Ptr; // rdx
  LARGE_INTEGER DueTime; // [rsp+20h] [rbp-B8h] BYREF
  _BYTE v9[112]; // [rsp+30h] [rbp-A8h] BYREF

  v5 = Context + 8;
  RtlAcquireSRWLockExclusive(Context + 1);
  LODWORD(Context[2].Ptr) = GetCurrentThreadId();
  CrmStateMonitorLogDataGet((__int64)Context, (__int64)v9, v5);
  *(_RTL_SRWLOCK *)Context[5].Ptr = (_RTL_SRWLOCK)v5->Ptr;
  for ( i = (_RTL_SRWLOCK *)Context[3].Ptr; i != &Context[3]; i = (_RTL_SRWLOCK *)i->Ptr )
  {
    ((void (__fastcall *)(_RTL_SRWLOCK *, _QWORD, _RTL_SRWLOCK *))i[-1].Ptr)(&i[-1], LODWORD(Context->Ptr), v5);
  }
  LODWORD(Context[2].Ptr) = 0;
  RtlReleaseSRWLockExclusive(Context + 1);
  CrmLogStateMonitorStateSet((int *)Context, (__int64)v9);
  Ptr = v5->Ptr;
  v5->Ptr = (PVOID)((__int64)v5->Ptr * 2);
  DueTime.QuadPart = -10000000LL * (_QWORD)Ptr;
  TpSetTimer(Timer, &DueTime, 0, 0);
}
