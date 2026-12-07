/*
 * XREFs of ExpConvertExclusiveToSharedLite
 * Callers:
 *     ExConvertExclusiveToSharedLite
 * Callees:
 *     ExpApplyPriorityBoost
 *     KeAcquireInStackQueuedSpinLock
 *     KeWakeWaitChain
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall ExpConvertExclusiveToSharedLite(__int64 a1)
{
  int v2; // ebp
  volatile signed __int32 *v3; // rax
  char v4; // si
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 OldIrql; // rdi
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf
  _KLOCK_QUEUE_HANDLE v15; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v16; // [rsp+50h] [rbp+8h] BYREF

  memset(&v15, 0, sizeof(v15));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &v15);
  v2 = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(a1 + 72) = 0;
  *(_WORD *)(a1 + 26) &= ~0x80u;
  v3 = *(volatile signed __int32 **)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 64) += v2;
  v4 = *(_BYTE *)(a1 + 27);
  v16 = v3;
  KxReleaseQueuedSpinLock((signed __int64)&v15, v5, v6, v7);
  OldIrql = v15.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v15.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << (v15.OldIrql + 1));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  result = KeWakeWaitChain(&v16, 0, 0);
  if ( v2 && v4 )
  {
    result = ExpApplyPriorityBoost(a1, 65280, (__int64)KeGetCurrentThread());
  }
  __incgsdword(0x8A74u);
  return result;
}
