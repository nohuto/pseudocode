/*
 * XREFs of WfpKernelModeTimerInternalCallback @ 0x1C017D3C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057280 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0069630 (WfpAcquireFastWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     WfpSysTimerQueuePassiveCallback @ 0x1C017D488 (WfpSysTimerQueuePassiveCallback.c)
 */

void __fastcall WfpKernelModeTimerInternalCallback(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v4; // rdi
  char v6; // si
  struct _LOCK_STATE_EX v7; // [rsp+38h] [rbp+10h] BYREF

  v4 = *((_QWORD *)DeferredContext + 20);
  *(_WORD *)&v7.OldIrql = 0;
  v7.Flags = 0;
  v6 = 1;
  _InterlockedAdd((volatile signed __int32 *)(v4 + 196), 1u);
  if ( !*(_DWORD *)(v4 + 200) )
  {
    WfpAcquireFastWriteLock(*((PNDIS_RW_LOCK_EX **)DeferredContext + 19), &v7);
    if ( *((_DWORD *)DeferredContext + 36) == 2 )
      v6 = 0;
    else
      *((_DWORD *)DeferredContext + 36) = 3;
    WfpReleaseFastWriteLock(*((PNDIS_RW_LOCK_EX **)DeferredContext + 19), &v7);
    if ( v6 && (KeGetCurrentIrql() < 2u || WfpSysTimerQueuePassiveCallback(DeferredContext)) )
      (*((void (__fastcall **)(PVOID, _QWORD))DeferredContext + 16))(DeferredContext, *((_QWORD *)DeferredContext + 17));
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 196));
}
