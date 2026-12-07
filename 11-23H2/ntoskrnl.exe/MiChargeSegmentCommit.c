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
  __int64 v17; // r9
  unsigned __int64 v18; // rcx
  __int64 *v19; // r13
  __int64 v20; // rdx
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v21; // rcx
  bool v22; // zf
  __int64 DemandZeroPte; // rbx
  __int64 v25; // r15
  __int64 v26; // r12
  __int64 updated; // rax
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // [rsp+20h] [rbp-88h]
  unsigned __int64 v34; // [rsp+28h] [rbp-80h]
  __int64 v36; // [rsp+38h] [rbp-70h]
  unsigned int *v37; // [rsp+40h] [rbp-68h]
  _QWORD *v38; // [rsp+48h] [rbp-60h]
  _QWORD *v39; // [rsp+50h] [rbp-58h]
  int SubsectionCrossPartitionReferences; // [rsp+B0h] [rbp+8h]
  volatile signed __int64 *BugCheckParameter2; // [rsp+B8h] [rbp+10h]
  struct _KTHREAD *CurrentThread; // [rsp+C8h] [rbp+20h]

  v3 = (__int64)a1;
  CurrentThread = KeGetCurrentThread();
  v39 = (_QWORD *)*a1;
  v36 = *(_QWORD *)*a1;
  ControlAreaPartition = MiGetControlAreaPartition(*a1);
  v7 = (volatile signed __int32 *)(v6 + 40);
  v33 = ControlAreaPartition;
  BugCheckParameter2 = (volatile signed __int64 *)(v6 + 40);
  v8 = *(unsigned int *)(v3 + 44);
  v38 = (_QWORD *)(v3 + 8);
  v9 = *(_QWORD *)(v3 + 8);
  --CurrentThread->SpecialApcDisable;
  v10 = (unsigned __int64)a2;
  v37 = (unsigned int *)(v3 + 44);
  v34 = v9 + 8 * v8;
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
  v15 = v34;
  SubsectionCrossPartitionReferences = MiGetSubsectionCrossPartitionReferences(v3);
  while ( 1 )
  {
    v16 = MI_READ_PTE_LOCK_FREE(v10);
    v18 = v14 + 1;
    if ( v16 )
    {
      v18 = v14;
    }
    ++v13;
    v10 += 8LL;
    v14 = v18;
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
  v19 = a1;
  if ( !v18 )
  {
    if ( (_InterlockedExchangeAdd64(BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(BugCheckParameter2);
    }
    KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
    v22 = CurrentThread->SpecialApcDisable++ == -1;
    if ( !v22 )
    {
      return 1LL;
    }
    v22 = CurrentThread->ApcState.ApcListHead[0].Flink == CurrentThread->ApcState.ApcListHead;
LABEL_16:
    if ( !v22 )
    {
      KiCheckForKernelApcDelivery(v21, v20);
    }
    return 1LL;
  }
  if ( (unsigned int)MiChargeCommit(v33, v18, 0LL, v17) )
  {
    if ( !SubsectionCrossPartitionReferences || (int)MiGetSubsectionCharges(v3, v14) >= 0 )
    {
      DemandZeroPte = MiMakeDemandZeroPte((*(_BYTE *)(v36 + 14) >> 1) & 0x1F);
      v25 = 0LL;
      v26 = *v38 + 8LL * *v37;
      while ( 1 )
      {
        if ( !MI_READ_PTE_LOCK_FREE((unsigned __int64)a2) )
        {
          *a2 = DemandZeroPte;
        }
        ++v25;
        ++a2;
        if ( v25 == a3 )
        {
          break;
        }
        if ( a2 == (__int64 *)v26 )
        {
          v19 = (__int64 *)v19[2];
          a2 = (__int64 *)v19[1];
          v26 = (__int64)&a2[*((unsigned int *)v19 + 11)];
        }
      }
      MiUpdateProcessSharedCommit((__int64)v39, v14);
      updated = MiUpdateControlAreaCommitCount((__int64)v39, v14);
      if ( SubsectionCrossPartitionReferences && !updated )
      {
        MiReturnCrossPartitionSectionCharges(v33, 0, v14, v28);
      }
      if ( (_InterlockedExchangeAdd64(BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(BugCheckParameter2);
      }
      KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
      v22 = CurrentThread->SpecialApcDisable++ == -1;
      if ( !v22 )
      {
        return 1LL;
      }
      v21 = &CurrentThread->152;
      v22 = v21->ApcState.ApcListHead[0].Flink == (struct _LIST_ENTRY *)v21;
      goto LABEL_16;
    }
    MiReturnCommit(v33, v14, v29, v30);
  }
  if ( (_InterlockedExchangeAdd64(BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  v22 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v22 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery(v32, v31);
  }
  return 0LL;
}
