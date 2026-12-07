/*
 * XREFs of HalpMapTransferV2
 * Callers:
 *     IoMapTransferInternal
 * Callees:
 *     _guard_dispatch_icall
 *     HalpDmaMapContiguousTransferV2
 *     HalpDmaMapScatterTransferV2
 *     HalpDmaZeroMapBuffers
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall HalpMapTransferV2(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, unsigned int *a5, char a6)
{
  __int64 result; // rax
  bool v11; // r15
  char v12; // si
  __int64 v13; // rcx
  unsigned int v14; // r14d
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v23; // eax
  bool v24; // zf
  __int64 v25; // [rsp+40h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-18h] BYREF
  _QWORD *v27; // [rsp+A0h] [rbp+40h]

  result = 0LL;
  v25 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *a5 )
  {
    v11 = !a1 || *(_BYTE *)(a1 + 441);
    v27 = (_QWORD *)a3[7];
    if ( a1 && *(_BYTE *)(a1 + 442) )
    {
      v12 = a6;
      HalpDmaMapScatterTransferV2(a1, a2, (__int64)a3, a4, a5, a6, &v25);
    }
    else
    {
      v12 = a6;
      HalpDmaMapContiguousTransferV2(a1, a2, a3, a4, a5, a6, &v25);
    }
    v14 = *a5;
    if ( !v11 )
    {
      if ( !v12 && *(_BYTE *)(a1 + 444) )
      {
        HalpDmaZeroMapBuffers(v13, v27, a4 & 0xFFF, v14);
      }
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a1 + 160) + 128LL), &LockHandle);
      LOBYTE(v15) = v12;
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, unsigned int))(DmaDispatch + 40))(
        *(_QWORD *)(a1 + 432),
        a2,
        v15,
        a4,
        v25,
        v14);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v16, v17, v18);
      OldIrql = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && LockHandle.OldIrql <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v23 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v24 = (v23 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v23;
          if ( v24 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
    }
    return v25;
  }
  return result;
}
