/*
 * XREFs of NtUnsubscribeWnfStateChange
 * Callers:
 *     <none>
 * Callees:
 *     ExpCaptureWnfStateName
 *     ExpWnfAcquireSubscriptionByName
 *     ExpWnfDeleteSubscription
 *     KeLeaveCriticalRegionThread
 */

NTSTATUS NtUnsubscribeWnfStateChange(PCWNF_STATE_NAME StateName)
{
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // rbx
  __int64 v3; // rdx
  NTSTATUS v5; // [rsp+24h] [rbp-14h]
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  P = 0LL;
  v6 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = ExpCaptureWnfStateName((__int64 *)StateName, (unsigned __int64 *)&v6, KeGetCurrentThread()->PreviousMode);
  if ( v5 >= 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    v3 = Process[1].EndPadding[0];
    if ( v3 )
    {
      v5 = ExpWnfAcquireSubscriptionByName(v6, v3, (_EX_RUNDOWN_REF **)&P);
      if ( v5 >= 0 )
      {
        ExpWnfDeleteSubscription((_EX_RUNDOWN_REF *)P, Process);
        v5 = 0;
      }
    }
    else
    {
      v5 = STATUS_OBJECT_NAME_NOT_FOUND;
    }
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v5;
}
