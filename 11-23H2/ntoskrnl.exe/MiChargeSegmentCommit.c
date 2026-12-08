/*
 * XREFs of MiChargeSegmentCommit
 * Callers:
 *     MiCommitPagefileBackedSection
 *     MiMapViewOfDataSection
 *     MiUpdateCfgSystemWideBitmapWorker
 *     MmCommitSessionMappedView
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MI_READ_PTE_LOCK_FREE
 *     MiChargeCommit
 *     MiGetControlAreaPartition
 *     MiGetSubsectionCharges
 *     MiGetSubsectionCrossPartitionReferences
 *     MiMakeDemandZeroPte
 *     MiReturnCommit
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateControlAreaCommitCount
 *     MiUpdateProcessSharedCommit
 */

__int64 __fastcall MiChargeSegmentCommit(__int64 *a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 ControlAreaPartition; // rax
  __int64 v6; // r8
  volatile signed __int32 *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r15
  __int64 v11; // rax
  __int64 v12; // rbp
  __int64 v13; // r12
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // rsi
  __int64 v16; // rax
  unsigned __int64 v17; // rcx
  __int64 *v18; // r13
  __int64 v19; // rdx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v20; // rcx
  bool v21; // zf
  __int64 DemandZeroPte; // rbx
  __int64 v24; // r15
  __int64 v25; // r12
  __int64 updated; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // [rsp+20h] [rbp-88h]
  unsigned __int64 v30; // [rsp+28h] [rbp-80h]
  __int64 v32; // [rsp+38h] [rbp-70h]
  unsigned int *v33; // [rsp+40h] [rbp-68h]
  _QWORD *v34; // [rsp+48h] [rbp-60h]
  _QWORD *v35; // [rsp+50h] [rbp-58h]
  int SubsectionCrossPartitionReferences; // [rsp+B0h] [rbp+8h]
  volatile signed __int64 *BugCheckParameter2; // [rsp+B8h] [rbp+10h]
  struct _KTHREAD *CurrentThread; // [rsp+C8h] [rbp+20h]

  v3 = (__int64)a1;
  CurrentThread = KeGetCurrentThread();
  v35 = (_QWORD *)*a1;
  v32 = *(_QWORD *)*a1;
  ControlAreaPartition = MiGetControlAreaPartition(*a1);
  v7 = (volatile signed __int32 *)(v6 + 40);
  v29 = ControlAreaPartition;
  BugCheckParameter2 = (volatile signed __int64 *)(v6 + 40);
  v8 = *(unsigned int *)(v3 + 44);
  v34 = (_QWORD *)(v3 + 8);
  v9 = *(_QWORD *)(v3 + 8);
  --CurrentThread->SpecialApcDisable;
  v10 = (unsigned __int64)a2;
  v33 = (unsigned int *)(v3 + 44);
  v30 = v9 + 8 * v8;
  v11 = KeAbPreAcquire(v6 + 40, 0LL, 0LL);
  v12 = v11;
  if ( _interlockedbittestandset64(v7, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v7, v11, v7);
  }
  if ( v12 )
  {
    *(_BYTE *)(v12 + 18) = 1;
  }
  v13 = 0LL;
  v14 = 0LL;
  v15 = v30;
  SubsectionCrossPartitionReferences = MiGetSubsectionCrossPartitionReferences(v3);
  while ( 1 )
  {
    v16 = MI_READ_PTE_LOCK_FREE(v10);
    v17 = v14 + 1;
    if ( v16 )
    {
      v17 = v14;
    }
    ++v13;
    v10 += 8LL;
    v14 = v17;
    if ( v13 == a3 )
    {
      break;
    }
    if ( v10 == v15 )
    {
      v3 = *(_QWORD *)(v3 + 16);
      v10 = *(_QWORD *)(v3 + 8);
      v15 = v10 + 8LL * *(unsigned int *)(v3 + 44);
    }
  }
  v18 = a1;
  if ( !v17 )
  {
    if ( (_InterlockedExchangeAdd64(BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(BugCheckParameter2);
    }
    KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
    v21 = CurrentThread->SpecialApcDisable++ == -1;
    if ( !v21 )
    {
      return 1LL;
    }
    v21 = CurrentThread->ApcState.ApcListHead[0].Flink == CurrentThread->ApcState.ApcListHead;
LABEL_16:
    if ( !v21 )
    {
      KiCheckForKernelApcDelivery(v20, v19);
    }
    return 1LL;
  }
  if ( (unsigned int)MiChargeCommit(v29, v17, 0) )
  {
    if ( !SubsectionCrossPartitionReferences || (int)MiGetSubsectionCharges(v3, v14) >= 0 )
    {
      DemandZeroPte = MiMakeDemandZeroPte((*(_BYTE *)(v32 + 14) >> 1) & 0x1F);
      v24 = 0LL;
      v25 = *v34 + 8LL * *v33;
      while ( 1 )
      {
        if ( !MI_READ_PTE_LOCK_FREE((unsigned __int64)a2) )
        {
          *a2 = DemandZeroPte;
        }
        ++v24;
        ++a2;
        if ( v24 == a3 )
        {
          break;
        }
        if ( a2 == (__int64 *)v25 )
        {
          v18 = (__int64 *)v18[2];
          a2 = (__int64 *)v18[1];
          v25 = (__int64)&a2[*((unsigned int *)v18 + 11)];
        }
      }
      MiUpdateProcessSharedCommit((__int64)v35, v14);
      updated = MiUpdateControlAreaCommitCount((__int64)v35, v14);
      if ( SubsectionCrossPartitionReferences && !updated )
      {
        MiReturnCrossPartitionSectionCharges(v29, 0, v14);
      }
      if ( (_InterlockedExchangeAdd64(BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(BugCheckParameter2);
      }
      KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
      v21 = CurrentThread->SpecialApcDisable++ == -1;
      if ( !v21 )
      {
        return 1LL;
      }
      v20 = &CurrentThread->152;
      v21 = v20->ApcState.ApcListHead[0].Flink == (struct _LIST_ENTRY *)v20;
      goto LABEL_16;
    }
    MiReturnCommit(v29, v14);
  }
  if ( (_InterlockedExchangeAdd64(BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  v21 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v21 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v28, v27);
  }
  return 0LL;
}
