/*
 * XREFs of MiWriteTopLevelPxe
 * Callers:
 *     MiDecommitLargePoolVa
 *     MiDeletePteRun
 *     MiDeleteSystemPageTable
 *     MiDeleteVa
 *     MiLinkPoolCommitChain
 *     MiZeroAndFlushPtes
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReplicatePteChange
 *     MiWritePteShadow
 */

__int64 __fastcall MiWriteTopLevelPxe(__int64 *a1, __int64 a2)
{
  BOOL v4; // eax
  BOOL HasShadow; // edx
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  int v8; // r8d
  __int64 v9; // rdx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v12; // zf
  _KLOCK_QUEUE_HANDLE v13; // [rsp+20h] [rbp-28h] BYREF

  memset(&v13, 0, sizeof(v13));
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &v13);
  v4 = MiPteInShadowRange((unsigned __int64)a1);
  if ( (a2 & 1) != 0 )
  {
    v8 = 0;
    v9 = a2;
    if ( !v4 )
    {
      goto LABEL_14;
    }
    if ( MiPteHasShadow() )
    {
      v8 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
LABEL_14:
        *a1 = v9;
        if ( !v8 )
        {
          goto LABEL_5;
        }
LABEL_15:
        MiWritePteShadow((__int64)a1);
        goto LABEL_5;
      }
    }
    else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
    {
      goto LABEL_14;
    }
    v9 |= 0x8000000000000000uLL;
    goto LABEL_14;
  }
  HasShadow = 0;
  if ( v4 )
  {
    HasShadow = MiPteHasShadow();
  }
  *a1 = a2;
  if ( HasShadow )
  {
    goto LABEL_15;
  }
LABEL_5:
  MiReplicatePteChange((unsigned __int64)a1, a2, 1);
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&v13);
  OldIrql = v13.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && v13.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (v13.OldIrql + 1));
      v12 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v12 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return result;
}
