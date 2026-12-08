/*
 * XREFs of MiCreatePrototypePtes
 * Callers:
 *     MiAddViewsForSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiAllocateFileExtents
 *     MiAllocatePool
 *     MiChargeLargeProtoSubsection
 *     MiControlAreaRequiresCharge
 *     MiDecrementSubsectionViewCount
 *     MiGetCommittedPages
 *     MiGetSubsectionCharges
 *     MiIncrementSubsectionViewCount
 *     MiInitializePrototypePtes
 *     MiReturnCrossPartitionSectionCharges
 *     MiUpdateSystemProtoPtesTree
 *     MmGetSessionIdEx
 */

__int64 __fastcall MiCreatePrototypePtes(
        ULONG_PTR BugCheckParameter2,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4)
{
  __int64 v5; // r13
  __int64 v6; // r15
  __int64 v7; // rdi
  void *v8; // r14
  char v9; // cl
  BOOL v10; // r12d
  BOOL v11; // esi
  unsigned int v12; // ebp
  __int64 v13; // rcx
  unsigned __int64 CommittedPages; // r12
  int v15; // edi
  LONG *v16; // r14
  unsigned __int64 v17; // rsi
  char v18; // bp
  int v19; // eax
  int v20; // r13d
  int SubsectionCharges; // edi
  int v22; // r15d
  bool v23; // zf
  int v24; // ebp
  int v25; // esi
  __int64 v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rdi
  struct _KTHREAD *v30; // rbp
  volatile signed __int32 *v31; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v33; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  __int64 v37; // rbp
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  unsigned int v40; // r8d
  __int64 v41; // rax
  unsigned __int64 v42; // rbp
  unsigned __int8 CurrentIrql; // dl
  struct _KPRCB *v44; // r10
  _DWORD *v45; // r9
  int v46; // eax
  int v47; // edx
  __int64 v48; // rdi
  __int64 v49; // rdx
  unsigned __int8 v50; // al
  struct _KPRCB *v51; // r10
  _DWORD *v52; // r9
  int v53; // eax
  unsigned __int8 v54; // cl
  struct _KPRCB *v55; // r10
  _DWORD *v56; // r9
  int v57; // eax
  unsigned __int8 v58; // cl
  struct _KPRCB *v59; // r10
  _DWORD *v60; // r9
  int v61; // eax
  unsigned __int8 v62; // al
  struct _KPRCB *v63; // r10
  _DWORD *v64; // r9
  int v65; // eax
  int v66; // [rsp+30h] [rbp-78h]
  int v67; // [rsp+34h] [rbp-74h]
  int v68; // [rsp+38h] [rbp-70h]
  __int64 v69; // [rsp+40h] [rbp-68h]
  PVOID Pool; // [rsp+48h] [rbp-60h]
  unsigned int v71; // [rsp+50h] [rbp-58h]
  char v72; // [rsp+54h] [rbp-54h]
  __int16 v73; // [rsp+58h] [rbp-50h]
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp-48h]
  unsigned int v77; // [rsp+C8h] [rbp+20h]

  v5 = *(_QWORD *)BugCheckParameter2;
  v6 = BugCheckParameter2;
  v7 = a4;
  v66 = 0;
  v68 = 0;
  CurrentThread = KeGetCurrentThread();
  v69 = *(_QWORD *)BugCheckParameter2;
  Pool = MiAllocatePool(274LL, 8LL * a4, 0x74536D4Du);
  v8 = Pool;
  if ( Pool )
  {
    v9 = *(_BYTE *)(v5 + 62);
    v10 = *(_QWORD *)(v5 + 64) != 0LL;
    v77 = v10;
    v11 = (v9 & 0xC) != 4;
    if ( (a2 & 0x400) != 0 && (v9 & 0xC) != 0 )
    {
      if ( (v9 & 0xC) == 8 )
      {
        SubsectionCharges = -1073741811;
LABEL_65:
        ExFreePoolWithTag(v8, 0);
        return (unsigned int)SubsectionCharges;
      }
      if ( !(unsigned int)MiChargeLargeProtoSubsection(v6, 1) )
      {
        SubsectionCharges = -1073741670;
        goto LABEL_65;
      }
      v66 = 1;
    }
    v12 = a2 | 4;
    if ( (*(_BYTE *)(v5 + 62) & 0xC) != 4 )
    {
      v12 = a2;
    }
    v73 = v12;
    MiInitializePrototypePtes((ULONG_PTR)Pool, v7, (unsigned __int16 *)v6, v11);
    if ( v10 )
    {
      CommittedPages = a3;
    }
    else
    {
      CommittedPages = MiGetCommittedPages((_QWORD *)v5);
    }
    if ( (v12 & 4) != 0 )
    {
      v15 = 1;
      v67 = 1;
    }
    else
    {
      if ( (v12 & 0x80u) != 0 )
      {
        v27 = 3LL;
      }
      else
      {
        v27 = (v12 >> 7) & 2;
      }
      v67 = MiControlAreaRequiresCharge(v5, v27);
      v15 = v67;
      if ( !v67 )
      {
        CommittedPages = 0LL;
        SubsectionCharges = -1073740277;
LABEL_64:
        v24 = v66;
LABEL_27:
        v25 = v77;
        if ( !v77 && v68 )
        {
          v28 = *(_QWORD *)v5;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v5 + 40LL), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v28 + 40));
          }
          KeAbPostRelease(v28 + 40);
          v23 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v23
            && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery(CurrentThread, 1LL);
          }
          v25 = 0;
        }
        if ( v24 )
        {
          MiChargeLargeProtoSubsection(v6, 0);
        }
        if ( CommittedPages )
        {
          MiReturnCrossPartitionSectionCharges(
            *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v5 + 60) & 0x3FF)),
            v25,
            CommittedPages);
        }
        if ( !v8 )
        {
          return (unsigned int)SubsectionCharges;
        }
        goto LABEL_65;
      }
    }
    v72 = v12 & 0x80;
    v68 = 0;
    if ( v15 == 2 )
    {
      goto LABEL_81;
    }
    CommittedPages = 0LL;
    v68 = 0;
    while ( 1 )
    {
      if ( !v77 )
      {
        v29 = 0LL;
        v68 = 1;
        --CurrentThread->SpecialApcDisable;
        v30 = KeGetCurrentThread();
        v31 = (volatile signed __int32 *)(*(_QWORD *)v5 + 40LL);
        _disable();
        AbEntrySummary = v30->AbEntrySummary;
        if ( v30->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v13, (__int64)v30)) != 0 )
        {
          _BitScanForward(&v33, AbEntrySummary);
          v71 = v33;
          v30->AbEntrySummary = AbEntrySummary & ~(1 << v33);
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v38 = *SchedulerAssist;
            do
            {
              v39 = v38;
              v38 = _InterlockedCompareExchange(SchedulerAssist, v38 & 0xFFDFFFFF, v38);
            }
            while ( v39 != v38 );
            if ( (v38 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
          _enable();
          v29 = (__int64)(&v30[1].Process + 12 * v71);
          if ( (unsigned __int64)v31 - qword_140C65AA8 < 0x8000000000LL )
          {
            SessionId = MmGetSessionIdEx((__int64)v30->ApcState.Process);
          }
          else
          {
            SessionId = -1;
          }
          *(_DWORD *)(v29 + 8) = SessionId;
          *(_QWORD *)v29 = (unsigned __int64)v31 & 0x7FFFFFFFFFFFFFFCLL;
        }
        if ( _interlockedbittestandset64(v31, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v31, v29, v31);
        }
        if ( v29 )
        {
          *(_BYTE *)(v29 + 18) = 1;
        }
        v15 = v67;
      }
      v16 = (LONG *)(v5 + 72);
      v17 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 72));
      if ( v15 != 2 )
      {
        break;
      }
      v40 = v77;
      v41 = v77 ? *(_DWORD *)(v6 + 44) - (*(_DWORD *)(v6 + 52) & 0x3FFFFFFFu) : MiGetCommittedPages((_QWORD *)v5);
      if ( CommittedPages == v41 )
      {
        break;
      }
      v42 = (unsigned int)CommittedPages;
      if ( v40 )
      {
        CommittedPages = *(_DWORD *)(v6 + 44) - (*(_DWORD *)(v6 + 52) & 0x3FFFFFFFu);
      }
      else
      {
        CommittedPages = MiGetCommittedPages((_QWORD *)v5);
      }
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v5 + 72));
      v13 = (unsigned int)KiIrqlFlags;
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v17 <= 0xFu
          && CurrentIrql >= 2u )
        {
          v44 = KeGetCurrentPrcb();
          v13 = (unsigned int)(v17 + 1);
          v45 = v44->SchedulerAssist;
          v46 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
          v23 = (v46 & v45[5]) == 0;
          v45[5] &= v46;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(v44);
          }
        }
      }
      __writecr8(v17);
      v47 = v77;
      if ( !v77 )
      {
        v48 = *(_QWORD *)v5;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v5 + 40LL), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v48 + 40));
        }
        KeAbPostRelease(v48 + 40);
        v13 = (__int64)CurrentThread;
        v23 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v23
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery(CurrentThread, v49);
        }
        v15 = v67;
        v47 = 0;
        v68 = 0;
      }
      if ( (_DWORD)v42 )
      {
        MiReturnCrossPartitionSectionCharges(
          *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v5 + 60) & 0x3FF)),
          v47,
          v42);
      }
LABEL_81:
      if ( CommittedPages )
      {
        SubsectionCharges = MiGetSubsectionCharges(v6, CommittedPages);
        if ( SubsectionCharges < 0 )
        {
          CommittedPages = 0LL;
          goto LABEL_63;
        }
        v15 = v67;
      }
    }
    v18 = v72 | 0x20;
    if ( v15 == 2 )
    {
      v18 = v72 | 0x28;
    }
    v19 = MiIncrementSubsectionViewCount((__int64 *)v6, v18);
    v20 = v19;
    if ( v19 == 1 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v16);
      if ( (_DWORD)KiIrqlFlags )
      {
        v50 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v50 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v50 >= 2u )
        {
          v51 = KeGetCurrentPrcb();
          v52 = v51->SchedulerAssist;
          v53 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
          v23 = (v53 & v52[5]) == 0;
          v52[5] &= v53;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(v51);
          }
        }
      }
      __writecr8(v17);
      SubsectionCharges = -1073741670;
      goto LABEL_62;
    }
    SubsectionCharges = 0;
    v22 = 0;
    if ( v19 == 3 )
    {
      CommittedPages = 0LL;
    }
    if ( (*(_BYTE *)(v69 + 62) & 0xC) != 0 )
    {
      v22 = 1;
      ExReleaseSpinLockExclusiveFromDpcLevel(v16);
      if ( (_DWORD)KiIrqlFlags )
      {
        v54 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v54 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v54 >= 2u )
        {
          v55 = KeGetCurrentPrcb();
          v56 = v55->SchedulerAssist;
          v57 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
          v23 = (v57 & v56[5]) == 0;
          v56[5] &= v57;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(v55);
          }
        }
      }
      __writecr8(v17);
      SubsectionCharges = MiAllocateFileExtents(BugCheckParameter2, (v73 & 0x400 | 0x50u) >> 4, -1);
      if ( SubsectionCharges < 0 )
      {
        v6 = BugCheckParameter2;
        goto LABEL_62;
      }
      if ( (*(_BYTE *)(v69 + 62) & 0xC) == 4 )
      {
        return (unsigned int)SubsectionCharges;
      }
      SubsectionCharges = 0;
      LOBYTE(v17) = ExAcquireSpinLockExclusive(v16);
    }
    if ( v77 )
    {
      *(_WORD *)(BugCheckParameter2 + 32) |= 1u;
    }
    v23 = v22 == 0;
    v6 = BugCheckParameter2;
    if ( !v23 || !*(_QWORD *)(BugCheckParameter2 + 8) )
    {
      v5 = v69;
      if ( (*(_BYTE *)(v69 + 62) & 0xC) == 0 )
      {
        *(_QWORD *)(BugCheckParameter2 + 8) = Pool;
        MiUpdateSystemProtoPtesTree((unsigned __int64 *)(BugCheckParameter2 + ((unsigned __int64)v77 << 6) + 56), 1);
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(v16);
      if ( (_DWORD)KiIrqlFlags )
      {
        v62 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v62 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v62 >= 2u )
        {
          v63 = KeGetCurrentPrcb();
          v64 = v63->SchedulerAssist;
          v65 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
          v23 = (v65 & v64[5]) == 0;
          v64[5] &= v65;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(v63);
          }
        }
      }
      __writecr8((unsigned __int8)v17);
      v8 = 0LL;
      v24 = 0;
      goto LABEL_27;
    }
    SubsectionCharges = -1073741302;
    if ( v67 == 2 )
    {
      v18 |= 0x10u;
    }
    v37 = MiDecrementSubsectionViewCount((__int64 *)BugCheckParameter2, v18);
    ExReleaseSpinLockExclusiveFromDpcLevel(v16);
    if ( (_DWORD)KiIrqlFlags )
    {
      v58 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v58 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v58 >= 2u )
      {
        v59 = KeGetCurrentPrcb();
        v60 = v59->SchedulerAssist;
        v61 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
        v23 = (v61 & v60[5]) == 0;
        v60[5] &= v61;
        if ( v23 )
        {
          KiRemoveSystemWorkPriorityKick(v59);
        }
      }
    }
    __writecr8((unsigned __int8)v17);
    if ( v20 == 3 )
    {
      CommittedPages = v37;
    }
LABEL_62:
    v5 = v69;
LABEL_63:
    v8 = Pool;
    goto LABEL_64;
  }
  return 3221225626LL;
}
