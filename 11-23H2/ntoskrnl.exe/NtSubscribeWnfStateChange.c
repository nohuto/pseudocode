/*
 * XREFs of NtSubscribeWnfStateChange
 * Callers:
 *     <none>
 * Callees:
 *     ExpWnfSubscribeWnfStateChange
 *     KeLeaveCriticalRegionThread
 *     ProbeForWrite
 */

NTSTATUS NtSubscribeWnfStateChange(
        PCWNF_STATE_NAME StateName,
        WNF_CHANGE_STAMP ChangeStamp,
        ULONG EventMask,
        PULONG64 SubscriptionId)
{
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v9; // edi
  unsigned __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v11 = 0LL;
  if ( SubscriptionId )
  {
    ProbeForWrite(SubscriptionId, 8uLL, 1u);
    *SubscriptionId = 0LL;
  }
  v9 = ExpWnfSubscribeWnfStateChange(
         (signed __int64 *)((unsigned __int64)&v11 & -(__int64)(SubscriptionId != 0LL)),
         0LL,
         (__int64 *)StateName,
         ChangeStamp,
         0LL,
         0LL,
         EventMask,
         1);
  if ( v9 >= 0 && SubscriptionId )
  {
    *SubscriptionId = v11;
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v9;
}
