/*
 * XREFs of CcIsFileObjectDirectMapped
 * Callers:
 *     CcCanIWriteStreamEx
 *     CcCopyWriteWontFlush
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

bool __fastcall CcIsFileObjectDirectMapped(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  bool v4; // bl
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // edx
  bool v15; // zf
  _KLOCK_QUEUE_HANDLE v16; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  memset(&v16, 0, sizeof(v16));
  v6 = a2 & 1;
  if ( (a2 & 1) == 0 )
  {
    KeAcquireInStackQueuedSpinLock(&CcMasterLock, &v16);
  }
  v7 = *(_QWORD *)(a1 + 40);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 8);
    if ( v8 )
    {
      v4 = (*(_DWORD *)(v8 + 152) & 0x40000000) != 0;
    }
  }
  if ( !v6 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&v16, a2, a3, a4);
    OldIrql = v16.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v16.OldIrql <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v14 = ~(unsigned __int16)(-1LL << (v16.OldIrql + 1));
        v15 = (v14 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v14;
        if ( v15 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  return v4;
}
