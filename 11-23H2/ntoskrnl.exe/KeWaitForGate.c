/*
 * XREFs of KeWaitForGate
 * Callers:
 *     KeGenericCallDpcEx
 *     KiEpfStart
 *     KiExecuteDpc
 *     MiAttemptSectionDelete
 *     MiChangingSubsectionProtos
 *     MiCheckPurgeAndUpMapCount
 *     MiDrainControlAreaWrites
 *     MiFreeUnusedPfnPages
 *     MiIncrementAweMapCount
 *     MiIncrementLargeSubsections
 *     MiLockControlAreaSectionExtend
 *     MiLockFreeLargePageLists
 *     MiMappedPageWriter
 *     MiMarkSessionDeletePending
 *     MiReferenceControlArea
 *     MiTryUnlinkNodeLargePages
 *     MiUnlinkWorkingSet
 *     MiWaitForExtentDeletions
 *     MiWaitForPageWriteCompletion
 *     MiWaitForVadDeletion
 *     MiZeroHugeRangeCore
 *     MiZeroInParallel
 *     MmOutSwapProcess
 *     MmScrubMemory
 *     PspQueryWorkingSetWatch
 *     sub_140B11838
 *     sub_140B1A070
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiBeginThreadWait
 *     KiCommitThreadWait
 *     KiFastExitThreadWait
 */

__int64 __fastcall KeWaitForGate(__int64 a1, char a2, char a3)
{
  struct _KTHREAD *CurrentThread; // rbp
  $F27E630A2B60FCC8DAD0FAADDC9B3169 *v7; // rdi
  unsigned __int8 CurrentIrql; // r8
  unsigned int v9; // esi
  struct _LIST_ENTRY *v10; // rcx
  _DWORD *SchedulerAssist; // r10
  __int64 v13; // rdx

  CurrentThread = KeGetCurrentThread();
  v7 = &CurrentThread->320;
  do
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v13) = 4;
      }
      else
      {
        v13 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v13;
    }
    CurrentThread->WaitIrql = CurrentIrql;
    v9 = KiBeginThreadWait((__int64)CurrentThread, a3, a2, 0);
    if ( v9 )
    {
      break;
    }
    CurrentThread->WaitBlock[0].WaitType = 1;
    CurrentThread->WaitBlockFill4[17] = 4;
    CurrentThread->WaitBlock[0].WaitKey = 0;
    CurrentThread->WaitBlock[0].Object = (PVOID)a1;
    KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
    if ( *(_DWORD *)(a1 + 4) )
    {
      *(_DWORD *)(a1 + 4) = 0;
      _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
      KiFastExitThreadWait(KeGetCurrentPrcb(), (__int64)CurrentThread, 0);
      return v9;
    }
    v10 = *(struct _LIST_ENTRY **)(a1 + 16);
    if ( v10->Flink != (struct _LIST_ENTRY *)(a1 + 8) )
    {
      __fastfail(3u);
    }
    v7->WaitBlock[0].WaitListEntry.Flink = (struct _LIST_ENTRY *)(a1 + 8);
    CurrentThread->WaitBlock[0].WaitListEntry.Blink = v10;
    v10->Flink = (struct _LIST_ENTRY *)v7;
    *(_QWORD *)(a1 + 16) = v7;
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    CurrentThread->WaitBlockCount = 1;
    v9 = KiCommitThreadWait((_DWORD)CurrentThread, (int)CurrentThread + 320, 0, 0, 0LL);
  }
  while ( v9 == 256 );
  return v9;
}
