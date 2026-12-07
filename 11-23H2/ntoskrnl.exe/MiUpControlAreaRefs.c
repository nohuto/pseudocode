/*
 * XREFs of MiUpControlAreaRefs
 * Callers:
 *     MiAllocateSplitVads
 *     MiDeleteNewlyCreatedPartialVads
 *     MiInsertChildVads
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiControlAreaRequiresCharge
 *     MiDecrementSubsections
 *     MiDecrementSubsectionViewCount
 *     MiGetProtoPteAddress
 *     MiLockNestedVad
 *     MiReferenceActiveSubsection
 *     MiReturnCrossPartitionSectionCharges
 *     MiUnlockNestedVad
 *     MmGetSessionIdEx
 */

__int64 __fastcall MiUpControlAreaRefs(__int64 a1, int a2)
{
  int v2; // r14d
  __int64 v4; // rbx
  int v5; // esi
  __int64 v7; // rdx
  __int64 v8; // rcx
  bool v9; // zf
  __int64 *v10; // rdi
  unsigned __int64 v11; // rdi
  struct _KTHREAD *CurrentThread; // r12
  __int64 v13; // rdi
  __int64 v14; // rax
  struct _KTHREAD *v15; // r14
  volatile signed __int32 *v16; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v18; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  int SessionId; // eax
  KIRQL v24; // al
  unsigned __int64 v25; // r15
  int v26; // ecx
  __int64 v27; // r14
  __int64 *v28; // rsi
  int active; // eax
  unsigned __int64 v30; // rdi
  int v31; // eax
  int v32; // esi
  __int64 v33; // rax
  __int64 v34; // r9
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v36; // r10
  int v37; // eax
  __int64 v38; // rdi
  __int64 v39; // rdx
  int v40; // [rsp+20h] [rbp-48h]
  int v41; // [rsp+24h] [rbp-44h]
  BOOL v42; // [rsp+28h] [rbp-40h]
  unsigned __int64 v43; // [rsp+30h] [rbp-38h]
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-30h] BYREF
  __int64 *v45; // [rsp+40h] [rbp-28h] BYREF
  __int64 v46; // [rsp+48h] [rbp-20h]
  int v47; // [rsp+B0h] [rbp+48h]
  unsigned int v49; // [rsp+C0h] [rbp+58h]
  int v50; // [rsp+C8h] [rbp+60h]

  v2 = a2;
  v41 = 0;
  v4 = **(_QWORD **)(a1 + 72);
  v50 = MiControlAreaRequiresCharge(v4, 0LL);
  v5 = v50;
  if ( !v50 )
  {
    return 3221227019LL;
  }
  v7 = *(_QWORD *)(v4 + 64);
  v8 = *(unsigned int *)(a1 + 48);
  v42 = v7 != 0;
  if ( (*(_DWORD *)(a1 + 48) & 0xF80) == 0x200 || (v8 &= 0xF80u, (_DWORD)v8 == 768) )
  {
    if ( v7 && (*(_DWORD *)(v4 + 56) & 0x20) == 0 )
    {
      if ( v2 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v4 + 92), 1u);
      }
      else
      {
        _InterlockedAdd((volatile signed __int32 *)(v4 + 92), 0xFFFFFFFF);
      }
      v41 = 1;
    }
  }
  v9 = (*(_DWORD *)(v4 + 56) & 0x400) == 0;
  v10 = 0LL;
  v47 = 0;
  v40 = 0;
  v43 = 0LL;
  BugCheckParameter2 = 0LL;
  v45 = 0LL;
  if ( v9 )
  {
    v11 = *(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32);
    MiLockNestedVad(a1);
    if ( !*(_QWORD *)(v4 + 64) || (*(_DWORD *)(v4 + 56) & 0x20) != 0 )
    {
      v10 = (__int64 *)(v4 + 128);
      BugCheckParameter2 = v4 + 128;
    }
    else
    {
      MiGetProtoPteAddress(a1, v11, 0, &BugCheckParameter2);
      v10 = (__int64 *)BugCheckParameter2;
    }
    if ( v10 )
    {
      v40 = 1;
    }
    else
    {
      MiUnlockNestedVad(a1);
    }
  }
  if ( *(_QWORD *)(v4 + 64) )
  {
    CurrentThread = 0LL;
    v46 = 0LL;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v13 = 0LL;
    v46 = *(_QWORD *)v4;
    v14 = v46;
    --CurrentThread->SpecialApcDisable;
    v15 = KeGetCurrentThread();
    v16 = (volatile signed __int32 *)(v14 + 40);
    _disable();
    AbEntrySummary = v15->AbEntrySummary;
    if ( v15->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v8, (__int64)v15)) != 0 )
    {
      _BitScanForward(&v18, AbEntrySummary);
      v49 = v18;
      v15->AbEntrySummary = AbEntrySummary & ~(1 << v18);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v21 = *SchedulerAssist;
        do
        {
          v22 = v21;
          v21 = _InterlockedCompareExchange(SchedulerAssist, v21 & 0xFFDFFFFF, v21);
        }
        while ( v22 != v21 );
        if ( (v21 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      v13 = (__int64)(&v15[1].Process + 12 * v49);
      if ( (unsigned __int64)v16 - qword_140C65AA8 >= 0x8000000000LL )
      {
        SessionId = -1;
      }
      else
      {
        SessionId = MmGetSessionIdEx((__int64)v15->ApcState.Process);
      }
      *(_DWORD *)(v13 + 8) = SessionId;
      *(_QWORD *)v13 = (unsigned __int64)v16 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _interlockedbittestandset64(v16, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v16, v13, v16);
    }
    v5 = v50;
    v2 = a2;
    if ( v13 )
    {
      *(_BYTE *)(v13 + 18) = 1;
    }
    v10 = (__int64 *)BugCheckParameter2;
  }
  v24 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v4 + 72));
  v25 = v24;
  ++*(_QWORD *)(v4 + 40);
  ++*(_QWORD *)(v4 + 48);
  if ( !v10 )
  {
    goto LABEL_58;
  }
  v26 = *(_DWORD *)(v4 + 56);
  if ( (v26 & 0x20) == 0 && *(_QWORD *)(v4 + 64) )
  {
    MiGetProtoPteAddress(
      a1,
      *(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32),
      1,
      &v45);
    v27 = 0LL;
    v28 = v10;
    while ( 1 )
    {
      if ( a2 )
      {
        active = MiReferenceActiveSubsection(v28, 8, v25);
        v47 = active;
        if ( active < 0 )
        {
          if ( v27 )
          {
            v30 = MiDecrementSubsections((__int64)v10, v27, 8) + v43;
            goto LABEL_55;
          }
          v30 = v43;
          v32 = active;
          goto LABEL_59;
        }
      }
      else
      {
        v43 += MiDecrementSubsections((__int64)v28, (__int64)v28, 8);
      }
      v27 = (__int64)v28;
      if ( v28 != v45 )
      {
        v28 = (__int64 *)v28[2];
        if ( v28 )
        {
          continue;
        }
      }
      v30 = v43;
      goto LABEL_55;
    }
  }
  if ( v2 )
  {
    v31 = MiReferenceActiveSubsection(v10, 8, v24);
    v30 = 0LL;
    v32 = v31;
    goto LABEL_59;
  }
  if ( (v26 & 0x20) == 0 )
  {
    v33 = MiDecrementSubsections((__int64)v10, (__int64)v10, 8);
    goto LABEL_54;
  }
  if ( v5 != 2 )
  {
LABEL_58:
    v30 = 0LL;
    v32 = 0;
    goto LABEL_59;
  }
  v33 = MiDecrementSubsectionViewCount(v10, 24);
LABEL_54:
  v30 = v33;
LABEL_55:
  v32 = v47;
LABEL_59:
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 72));
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v25 <= 0xFu
      && CurrentIrql >= 2u )
    {
      v36 = KeGetCurrentPrcb();
      v34 = (__int64)v36->SchedulerAssist;
      v37 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v25 + 1));
      v9 = (v37 & *(_DWORD *)(v34 + 20)) == 0;
      *(_DWORD *)(v34 + 20) &= v37;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick(v36);
      }
    }
  }
  __writecr8(v25);
  if ( v30 )
  {
    MiReturnCrossPartitionSectionCharges(
      *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v4 + 60) & 0x3FF)),
      v42,
      v30,
      v34);
  }
  if ( !*(_QWORD *)(v4 + 64) )
  {
    v38 = v46;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v46 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v38 + 40));
    }
    KeAbPostRelease(v38 + 40);
    v9 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v9 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(1LL, v39);
    }
  }
  if ( v40 )
  {
    MiUnlockNestedVad(a1);
  }
  if ( v32 < 0 )
  {
    if ( v41 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 92));
    }
  }
  return (unsigned int)v32;
}
