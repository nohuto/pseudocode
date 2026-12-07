/*
 * XREFs of RtlpHpVaMgrCtxFree
 * Callers:
 *     RtlpHpFreeVA
 * Callees:
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MmFreePoolMemory
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpEnvFreeVA
 *     RtlpHpVaMgrFree
 *     RtlpHpVaMgrRangeFree
 *     RtlpHpVaMgrRangeSplit
 *     RtlSparseArrayElementAllocated
 *     RtlSparseArrayElementFindCapped
 */

int __fastcall RtlpHpVaMgrCtxFree(__int64 a1, unsigned __int64 *a2, ULONG_PTR *a3)
{
  ULONG_PTR v6; // rsi
  _BYTE *v7; // rax
  __int64 v8; // rbx
  ULONG_PTR v9; // rdi
  $BE8551F3C114A96E87D3A3CCB9AD3082 *v10; // rax
  unsigned __int8 v11; // cl
  unsigned __int64 v12; // r14
  __int64 v13; // rax
  ULONG_PTR v14; // rax
  __int64 v15; // rsi
  unsigned __int64 v16; // rbp
  struct _KTHREAD *CurrentThread; // rcx
  bool v18; // zf
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  unsigned __int64 Capped; // rbx

  v6 = *a3 >> 20;
  v7 = (_BYTE *)RtlSparseArrayElementAllocated(a1 + 16, (*a2 - *(_QWORD *)(a1 + 8)) >> 20);
  v8 = (__int64)v7;
  if ( v7 )
  {
    v9 = a1 + 48 * ((unsigned __int8)v7[1] + 45LL);
    if ( (*v7 & 4) != 0 )
    {
      *v7 &= ~1u;
LABEL_4:
      LODWORD(v10) = RtlpHpVaMgrRangeFree(v9, v8);
      return (int)v10;
    }
    v11 = *(_BYTE *)(v9 + 46);
    if ( (v11 & 0xEu) < 4 || (v11 & 0xEu) >= 0xA )
    {
      MmFreePoolMemory(a2, a3, 0x4000LL);
      v11 = *(_BYTE *)(v9 + 46);
    }
    v12 = v8;
    if ( (*(_BYTE *)v8 & 2) != 0 )
    {
      v15 = v8;
      do
      {
        v8 -= 32LL;
      }
      while ( (*(_BYTE *)v8 & 2) != 0 );
      v11 = *(_BYTE *)(v9 + 46);
    }
    else
    {
      if ( ((v11 >> 5) & (unsigned __int8)~(*(_BYTE *)v8 >> 2) & 1) == 0 )
      {
        v13 = (*(_BYTE *)v8 & 4) != 0 ? *(_QWORD *)(v8 + 24) : *(unsigned __int16 *)(v8 + 24);
        if ( v6 != v13 )
        {
          __int2c();
        }
      }
      if ( (*(_BYTE *)v8 & 4) != 0 )
      {
        v14 = *(_QWORD *)(v8 + 24);
      }
      else
      {
        v14 = *(unsigned __int16 *)(v8 + 24);
      }
      if ( v6 < v14 )
      {
        v15 = v8 + 32 * v6;
      }
      else
      {
        v15 = 0LL;
      }
    }
    v16 = RtlpHpAcquireLockExclusive((LONG *)v9, v11 & 1);
    if ( v15 )
    {
      RtlpHpVaMgrRangeSplit(v9, v8, (v15 - v8) >> 5);
    }
    v8 = RtlpHpVaMgrFree(v9, v12);
    if ( (*(_BYTE *)(v9 + 46) & 1) != 0 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v9);
      LODWORD(v10) = (_DWORD)KiIrqlFlags;
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v16 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          LODWORD(v10) = ~(unsigned __int16)(-1LL << ((unsigned __int8)v16 + 1));
          v18 = ((unsigned int)v10 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= (unsigned int)v10;
          if ( v18 )
          {
            LODWORD(v10) = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v16);
    }
    else
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v9);
      }
      LODWORD(v10) = KeAbPostRelease(v9);
      CurrentThread = KeGetCurrentThread();
      v18 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v18 )
      {
        v10 = &CurrentThread->152;
        if ( ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v10->ApcState.ApcListHead[0].Flink != v10 )
        {
          LODWORD(v10) = KiCheckForKernelApcDelivery();
        }
      }
    }
    if ( v8 )
    {
      goto LABEL_4;
    }
  }
  else
  {
    Capped = RtlSparseArrayElementFindCapped(
               a1 + 16,
               (__int64)(*a2 - *(_QWORD *)(a1 + 8)) / 0x100000,
               ~((__int64)(*a2 - *(_QWORD *)(a1 + 8)) / 0x100000));
    LODWORD(v10) = RtlpHpEnvFreeVA(a2, a3, 0x8000LL);
    *(_QWORD *)(Capped + 24) -= *a3 >> 20;
  }
  return (int)v10;
}
