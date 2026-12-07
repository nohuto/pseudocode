/*
 * XREFs of KeGenericCallDpcEx
 * Callers:
 *     ExGetPoolTagInfo
 *     ExpAeThresholdInitialization
 *     ExpTrackTableInsertLimit
 *     KeAbCrossThreadDelete
 *     KeConfigureHeteroProcessors
 *     KeSetSystemTime
 *     MiDemoteSlabEntries
 *     MiFreeUnusedPfnPages
 *     MiFreeUnusedSlabPages
 *     MiInitializeWorkingSetManagerParameters
 *     MiJumpStack
 *     MiSpecialPurposeMemoryRemoved
 *     MiStartDpcGang
 *     MiSwapStackPage
 *     MiUpdateSpecialPurposeMemoryCacheEligibility
 *     MiZeroPageCalibrate
 *     MmMarkPhysicalMemoryAsBad
 *     MmSetPermanentCacheAttribute
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeWaitForGate
 *     KiCheckForKernelApcDelivery
 *     KiInitiateGenericCallDpc
 *     KiInsertQueueDpc
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 */

int __fastcall KeGenericCallDpcEx(__int64 a1, __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rax
  char v5; // si
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rcx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v8; // rax
  __int64 v9; // rdx
  struct _KTHREAD *v10; // rcx
  bool v11; // zf
  _DWORD *SchedulerAssist; // r9
  __int64 v13; // rax
  unsigned __int8 v14; // cl
  struct _KPRCB *v15; // r10
  _DWORD *v16; // r9
  int v17; // eax
  _QWORD v19[2]; // [rsp+38h] [rbp-29h] BYREF
  ULONG_PTR BugCheckParameter2[12]; // [rsp+48h] [rbp-19h] BYREF

  memset(BugCheckParameter2, 0, 0x58uLL);
  v19[0] = a1;
  v19[1] = a2;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  ExAcquirePushLockExclusiveEx(&KiDpcCorralLock, 0);
  v5 = 0;
  if ( KeGetPcr()->Prcb.Number )
  {
    goto LABEL_12;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v13) = 4;
    if ( CurrentIrql != 2 )
    {
      v13 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v13;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !CurrentPrcb->Number )
  {
    KiInitiateGenericCallDpc((__int64)CurrentPrcb, v19);
    v5 = 1;
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    v14 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu && CurrentIrql <= 0xFu && v14 >= 2u )
    {
      v15 = KeGetCurrentPrcb();
      v16 = v15->SchedulerAssist;
      v17 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
      v11 = (v17 & v16[5]) == 0;
      v16[5] &= v17;
      if ( v11 )
      {
        KiRemoveSystemWorkPriorityKick(v15);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( !v5 )
  {
LABEL_12:
    BugCheckParameter2[7] = 0LL;
    BugCheckParameter2[3] = (ULONG_PTR)KiGenericCallDpcInitiatorDpc;
    BugCheckParameter2[4] = (ULONG_PTR)v19;
    LODWORD(BugCheckParameter2[0]) = 134218515;
    BugCheckParameter2[2] = 0LL;
    BugCheckParameter2[10] = (ULONG_PTR)&BugCheckParameter2[9];
    LOWORD(BugCheckParameter2[8]) = 263;
    BugCheckParameter2[9] = (ULONG_PTR)&BugCheckParameter2[9];
    BYTE2(BugCheckParameter2[8]) = 6;
    HIDWORD(BugCheckParameter2[8]) = 0;
    KiInsertQueueDpc((ULONG_PTR)BugCheckParameter2, 0LL, 0LL, 0LL, 0);
    KeWaitForGate((__int64)&BugCheckParameter2[8], 0, 0);
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&KiDpcCorralLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&KiDpcCorralLock);
  }
  LODWORD(v8) = KeAbPostRelease((ULONG_PTR)&KiDpcCorralLock);
  v10 = KeGetCurrentThread();
  v11 = v10->SpecialApcDisable++ == -1;
  if ( v11 )
  {
    v8 = &v10->152;
    if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v8->ApcState.ApcListHead[0].Flink != v8 )
    {
      LODWORD(v8) = KiCheckForKernelApcDelivery(v10, v9);
    }
  }
  return (int)v8;
}
