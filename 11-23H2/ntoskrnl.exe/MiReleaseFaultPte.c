/*
 * XREFs of MiReleaseFaultPte
 * Callers:
 *     MiValidateImagePfn
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeFlushSingleTb
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiWritePteShadow
 */

__int64 __fastcall MiReleaseFaultPte(unsigned __int64 a1)
{
  unsigned __int64 v1; // rbx
  int v3; // esi
  bool v4; // zf
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = ZeroPte;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = 0;
  if ( MiPteInShadowRange(a1) )
  {
    if ( MiPteHasShadow() )
    {
      v3 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_9;
      }
      v4 = (ZeroPte & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_9;
      }
      v4 = (ZeroPte & 1) == 0;
    }
    if ( !v4 )
    {
      v1 = ZeroPte | 0x8000000000000000uLL;
    }
  }
LABEL_9:
  *(_QWORD *)a1 = v1;
  if ( v3 )
  {
    MiWritePteShadow(a1, v1);
  }
  KeFlushSingleTb((__int64)(a1 << 25) >> 16, 0, 1);
  v5 = (__int64)(a1 - qword_140C69788) >> 3;
  KeAcquireInStackQueuedSpinLock(&qword_140C69790, &LockHandle);
  byte_140C69798[(unsigned __int64)(unsigned int)v5 >> 3] &= ~(1 << (v5 & 7));
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v6, v7, v8);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v4 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v4 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return result;
}
