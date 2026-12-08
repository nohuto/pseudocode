/*
 * XREFs of RtlpHpLargeFree
 * Callers:
 *     ExFreeHeapPool
 *     RtlpHpFreeHeap
 * Callees:
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpHpFreeVA
 *     RtlpHpLargeLockAcquire
 *     RtlpHpMetadataFree
 *     RtlpLogHeapFailure
 *     RtlRbRemoveNode
 */

ULONG_PTR __fastcall RtlpHpLargeFree(__int64 a1, unsigned __int64 a2, char a3)
{
  ULONG_PTR v3; // rdi
  unsigned __int64 v6; // r12
  signed __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  signed __int64 v9; // rcx
  unsigned __int64 v10; // rax
  char v11; // cl
  __int64 v12; // rax
  struct _KTHREAD *CurrentThread; // rcx
  bool v15; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // edx
  struct _KTHREAD *v20; // rcx
  unsigned __int8 v21; // al
  struct _KPRCB *v22; // r10
  _DWORD *v23; // r9
  int v24; // edx
  __int128 v25; // [rsp+30h] [rbp-10h] BYREF
  ULONG_PTR v26; // [rsp+70h] [rbp+30h] BYREF
  unsigned __int64 v27; // [rsp+78h] [rbp+38h] BYREF

  v27 = a2;
  v3 = 0LL;
  v26 = 0LL;
  v6 = RtlpHpLargeLockAcquire((_DWORD *)a1, a3);
  v7 = *(_QWORD *)(a1 + 72);
  if ( (*(_BYTE *)(a1 + 80) & 1) != 0 && v7 )
  {
    v7 ^= a1 + 72;
  }
  while ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 24) & 0xFFFFFFFFFFFF0000uLL;
    if ( v27 >= v8 )
    {
      if ( v27 <= v8 )
      {
        break;
      }
      v9 = *(_QWORD *)(v7 + 8);
    }
    else
    {
      v9 = *(_QWORD *)v7;
    }
    if ( (*(_BYTE *)(a1 + 80) & 1) != 0 && v9 )
    {
      v7 ^= v9;
    }
    else
    {
      v7 = v9;
    }
  }
  if ( v7 )
  {
    RtlRbRemoveNode((PRTL_RB_TREE)(a1 + 72), (PRTL_BALANCED_NODE)v7);
    if ( (a3 & 1) == 0 )
    {
      if ( (*(_DWORD *)a1 & 1) != 0 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v6 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v19 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
            v15 = (v19 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v19;
            if ( v15 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v6);
      }
      else
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 64), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(a1 + 64));
        }
        KeAbPostRelease(a1 + 64);
        CurrentThread = KeGetCurrentThread();
        v15 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v15
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
    }
    v10 = *(_QWORD *)(v7 + 32);
    v11 = (unsigned __int8)v10 >> 2;
    v25 = *(_OWORD *)a1;
    v12 = (((v10 >> 12) + ((v10 >> 1) & 1)) << 12) - 1;
    v26 = (1LL << v11) - (((1LL << v11) - 1) & ((1LL << v11) + v12)) + v12;
    RtlpHpFreeVA(&v27, &v26, 0x8000, &v25);
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 96), -(*(_QWORD *)(v7 + 32) >> 12));
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 88), -(__int64)(v26 >> 12));
    v25 = *(_OWORD *)a1;
    RtlpHpMetadataFree(v7, &v25);
    return v26;
  }
  else
  {
    if ( (a3 & 1) == 0 )
    {
      if ( (*(_DWORD *)a1 & 1) != 0 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
        if ( (_DWORD)KiIrqlFlags )
        {
          v21 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && (unsigned __int8)v6 <= 0xFu && v21 >= 2u )
          {
            v22 = KeGetCurrentPrcb();
            v23 = v22->SchedulerAssist;
            v24 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
            v15 = (v24 & v23[5]) == 0;
            v23[5] &= v24;
            if ( v15 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v22);
            }
          }
        }
        __writecr8(v6);
      }
      else
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 64), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(a1 + 64));
        }
        KeAbPostRelease(a1 + 64);
        v20 = KeGetCurrentThread();
        v15 = v20->SpecialApcDisable++ == -1;
        if ( v15 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v20->ApcState.ApcListHead[0].Flink != &v20->152 )
        {
          KiCheckForKernelApcDelivery();
        }
      }
    }
    RtlpLogHeapFailure(8, a1, v27, 0LL, 0LL, 0LL);
  }
  return v3;
}
