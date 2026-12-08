/*
 * XREFs of MiGetVadWakeList
 * Callers:
 *     MiDeletePartialCloneVads
 *     MiDeleteVadHotPatchState
 *     MiFinishVadDeletion
 *     MiFreePlaceholderStorage
 *     MiFreeRotateView
 *     MiFreeVadEventBitmap
 *     MiReleaseVadEventBlocks
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiUnlockWorkingSetExclusive
 */

unsigned __int64 __fastcall MiGetVadWakeList(__int64 a1, int a2)
{
  unsigned __int64 v2; // rsi
  _QWORD *v5; // r12
  _KPROCESS *Process; // rbp
  int *v7; // rdi
  unsigned __int8 CurrentIrql; // r14
  int v9; // ebx
  unsigned __int64 v10; // rcx
  unsigned __int64 v12; // rdx
  _DWORD *SchedulerAssist; // r9
  __int64 v14; // rdx

  v2 = 0LL;
  v5 = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( (Process[1].IdealProcessor[30] & 7) == 2 )
  {
    v7 = (int *)&unk_140C6A240;
  }
  else
  {
    v7 = (int *)&Process[1].IdealNode[2];
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v14) = 4;
    }
    else
    {
      v14 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v14;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v7, CurrentIrql);
  }
  else
  {
    v9 = 0;
    if ( _interlockedbittestandset(v7, 0x1Fu) )
    {
      v9 = ExpWaitForSpinLockExclusiveAndAcquire(v7, CurrentIrql);
    }
    while ( (*v7 & 0xBFFFFFFF) != 0x80000000 )
    {
      if ( (*v7 & 0x40000000) == 0 )
      {
        _InterlockedOr(v7, 0x40000000u);
      }
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait();
      }
      else
      {
        _mm_pause();
      }
    }
  }
  v7[1] = 0;
  v10 = *(_QWORD *)(a1 + 56) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v10 )
  {
    do
    {
      v12 = *(_QWORD *)v10;
      if ( (a2 & *(_DWORD *)(v10 + 64)) != 0 )
      {
        *(_QWORD *)v10 = v2;
        v2 = v10;
        if ( v5 )
        {
          *v5 = v12;
        }
        else
        {
          *(_QWORD *)(a1 + 56) = v12 | *(_DWORD *)(a1 + 56) & 0xF;
        }
      }
      else
      {
        v5 = (_QWORD *)v10;
      }
      v10 = v12;
    }
    while ( v12 );
  }
  MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)&Process[1].ActiveProcessors.StaticBitmap[26], CurrentIrql);
  return v2;
}
