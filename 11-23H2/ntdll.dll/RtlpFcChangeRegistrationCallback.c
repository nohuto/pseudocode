/*
 * XREFs of RtlpFcChangeRegistrationCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpFcChangeRegistrationCallback(PTP_CALLBACK_INSTANCE Instance, _RTL_SRWLOCK *Context, PTP_WORK Work)
{
  RtlAcquireSRWLockExclusive(Context + 4);
  ((void (__fastcall *)(unsigned __int64))Context[2].Value)(Context[3].Value);
  RtlReleaseSRWLockExclusive(Context + 4);
}
