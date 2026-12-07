/*
 * XREFs of RtlpHpVsSubsegmentCommitPages
 * Callers:
 *     RtlpHpFreeHeap
 *     RtlpHpVsChunkSplit
 * Callees:
 *     _guard_dispatch_icall
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     KeAbPostRelease
 *     KeYieldProcessorEx
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall RtlpHpVsSubsegmentCommitPages(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned int a4, int a5)
{
  unsigned __int64 v8; // r10
  unsigned __int64 v9; // rcx
  volatile signed __int32 *v10; // rdi
  __int64 v11; // r15
  unsigned __int8 CurrentIrql; // si
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned int v15; // r14d
  __int64 v17; // rdx
  struct _KTHREAD *v18; // rcx
  bool v19; // zf
  struct _KTHREAD *CurrentThread; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v22; // rdx
  unsigned __int8 v23; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v25; // r8
  int v26; // eax
  __int64 v27; // [rsp+28h] [rbp-60h]
  unsigned __int8 v28; // [rsp+40h] [rbp-48h]
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  int v30; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v31; // [rsp+98h] [rbp+10h]
  unsigned int v32; // [rsp+A8h] [rbp+20h]

  v32 = a4;
  _BitScanForward64(&v8, a3);
  _BitScanReverse64(&v9, a3);
  v10 = (volatile signed __int32 *)(a2 + 24);
  v27 = a2 + (unsigned int)((_DWORD)v8 << 12);
  v11 = ((1LL << ((unsigned __int8)v9 - (unsigned __int8)v8 + 1)) - 1) << v8;
  v31 = ((_DWORD)v9 - (_DWORD)v8 + 1) << 12;
  if ( *(_DWORD *)(a1 + 8) )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v22) = 4;
      }
      else
      {
        v22 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v22;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(a2 + 24), CurrentIrql);
    }
    else
    {
      v30 = 0;
      if ( _interlockedbittestandset(v10, 0x1Fu) )
      {
        v30 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(a2 + 24), CurrentIrql);
      }
      while ( (*v10 & 0xBFFFFFFF) != 0x80000000 )
      {
        if ( (*v10 & 0x40000000) == 0 )
        {
          _InterlockedOr(v10, 0x40000000u);
        }
        KeYieldProcessorEx(&v30);
      }
    }
    v28 = CurrentIrql;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v28 = 0;
    --CurrentThread->SpecialApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 24), 0);
    CurrentIrql = 0;
  }
  v13 = a1 ^ *(_QWORD *)(a1 + 128);
  if ( !a5 )
  {
    ((void (__fastcall *)(__int64, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 160)))(v13, v27, v31);
    *(_QWORD *)(a2 + 16) &= ~v11;
    v14 = -a4;
LABEL_10:
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 48), v14);
    CurrentIrql = v28;
    v15 = 0;
    goto LABEL_11;
  }
  v15 = ((__int64 (__fastcall *)(__int64, __int64, _QWORD))(a1 ^ RtlpHpHeapGlobals ^ *(_QWORD *)(a1 + 152)))(
          v13,
          v27,
          v31);
  if ( (v15 & 0x80000000) == 0 )
  {
    *(_QWORD *)(a2 + 16) |= v11;
    v14 = v32;
    goto LABEL_10;
  }
LABEL_11:
  if ( *(_DWORD *)(a1 + 8) )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v10, retaddr);
    }
    else
    {
      *v10 = 0;
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v23 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && CurrentIrql <= 0xFu && v23 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v25 = CurrentPrcb->SchedulerAssist;
        CurrentIrql = v28;
        v26 = ~(unsigned __int16)(-1LL << (v28 + 1));
        v19 = (v26 & v25[5]) == 0;
        v25[5] &= v26;
        if ( v19 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
    return v15;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v10);
  }
  KeAbPostRelease((ULONG_PTR)v10);
  v18 = KeGetCurrentThread();
  v19 = v18->SpecialApcDisable++ == -1;
  if ( !v19 || ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v18->ApcState.ApcListHead[0].Flink == &v18->152 )
  {
    return v15;
  }
  KiCheckForKernelApcDelivery(v18, v17);
  return v15;
}
