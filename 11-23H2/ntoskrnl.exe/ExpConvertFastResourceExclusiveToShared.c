/*
 * XREFs of ExpConvertFastResourceExclusiveToShared
 * Callers:
 *     ExConvertFastResourceExclusiveToShared
 *     ExpFastResourceLegacyConvertExclusiveToShared
 * Callees:
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeWakeWaitChain
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall ExpConvertFastResourceExclusiveToShared(__int64 a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // bl
  volatile signed __int32 *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v11; // rax
  unsigned __int8 v12; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v14; // r8
  int v15; // eax
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  volatile signed __int32 *v18; // [rsp+60h] [rbp+8h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v11) = 4;
    if ( CurrentIrql != 2 )
    {
      v11 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v11;
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 96), &LockHandle);
  *(_WORD *)(a1 + 26) &= ~0x80u;
  v5 = *(volatile signed __int32 **)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  v18 = v5;
  LODWORD(v5) = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 64) += (_DWORD)v5;
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v6, v7, v8);
  KeWakeWaitChain(&v18, 0, 0);
  *(_BYTE *)(a2 + 17) &= ~4u;
  if ( (_DWORD)KiIrqlFlags )
  {
    v12 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v12 <= 0xFu && CurrentIrql <= 0xFu && v12 >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v14 = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v16 = (v15 & v14[5]) == 0;
      v14[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
