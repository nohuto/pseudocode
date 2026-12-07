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
  __int64 v24; // r9
  int v25; // ebp
  int v26; // esi
  __int64 v28; // rdx
  __int64 v29; // rsi
  __int64 v30; // rdi
  struct _KTHREAD *v31; // rbp
  volatile signed __int32 *v32; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v34; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  __int64 v38; // rbp
  signed __int32 v39; // eax
  signed __int32 v40; // ett
  unsigned int v41; // r8d
  __int64 v42; // rax
  unsigned __int64 v43; // rbp
  __int64 v44; // r9
  unsigned __int8 CurrentIrql; // dl
  struct _KPRCB *v46; // r10
  int v47; // eax
  int v48; // edx
  __int64 v49; // rdi
  __int64 v50; // rdx
  unsigned __int8 v51; // al
  struct _KPRCB *v52; // r10
  int v53; // eax
  unsigned __int8 v54; // cl
  struct _KPRCB *v55; // r10
  _DWORD *v56; // r9
  int v57; // eax
  unsigned __int8 v58; // cl
  struct _KPRCB *v59; // r10
  int v60; // eax
  unsigned __int8 v61; // al
  struct _KPRCB *v62; // r10
  int v63; // eax
  int v64; // [rsp+30h] [rbp-78h]
  int v65; // [rsp+34h] [rbp-74h]
  int v66; // [rsp+38h] [rbp-70h]
  __int64 v67; // [rsp+40h] [rbp-68h]
  PVOID Pool; // [rsp+48h] [rbp-60h]
  unsigned int v69; // [rsp+50h] [rbp-58h]
  char v70; // [rsp+54h] [rbp-54h]
  __int16 v71; // [rsp+58h] [rbp-50h]
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp-48h]
  unsigned int v75; // [rsp+C8h] [rbp+20h]

  v5 = *(_QWORD *)BugCheckParameter2;
  v6 = BugCheckParameter2;
  v7 = a4;
  v64 = 0;
  v66 = 0;
  CurrentThread = KeGetCurrentThread();
  v67 = *(_QWORD *)BugCheckParameter2;
  Pool = MiAllocatePool(274LL, 8LL * a4, 0x74536D4Du);
  v8 = Pool;
  if ( Pool )
  {
    v9 = *(_BYTE *)(v5 + 62);
    v10 = *(_QWORD *)(v5 + 64) != 0LL;
    v75 = v10;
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
      v64 = 1;
    }
    v12 = a2 | 4;
    if ( (*(_BYTE *)(v5 + 62) & 0xC) != 4 )
    {
      v12 = a2;
    }
    v71 = v12;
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
      v65 = 1;
    }
    else
    {
      if ( (v12 & 0x80u) != 0 )
      {
        v28 = 3LL;
      }
      else
      {
        v28 = (v12 >> 7) & 2;
      }
      v65 = MiControlAreaRequiresCharge(v5, v28);
      v15 = v65;
      if ( !v65 )
      {
        CommittedPages = 0LL;
        SubsectionCharges = -1073740277;
LABEL_64:
        v25 = v64;
LABEL_27:
        v26 = v75;
        if ( !v75 && v66 )
        {
          v29 = *(_QWORD *)v5;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v5 + 40LL), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v29 + 40));
          }
          KeAbPostRelease(v29 + 40);
          v23 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v23
            && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery(CurrentThread, 1LL);
          }
          v26 = 0;
        }
        if ( v25 )
        {
          MiChargeLargeProtoSubsection(v6, 0);
        }
        if ( CommittedPages )
        {
          MiReturnCrossPartitionSectionCharges(
            *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v5 + 60) & 0x3FF)),
            v26,
            CommittedPages,
            v24);
        }
        if ( !v8 )
        {
          return (unsigned int)SubsectionCharges;
        }
        goto LABEL_65;
      }
    }
    v70 = v12 & 0x80;
    v66 = 0;
    if ( v15 == 2 )
    {
      goto LABEL_81;
    }
    CommittedPages = 0LL;
    v66 = 0;
    while ( 1 )
    {
      if ( !v75 )
      {
        v30 = 0LL;
        v66 = 1;
        --CurrentThread->SpecialApcDisable;
        v31 = KeGetCurrentThread();
        v32 = (volatile signed __int32 *)(*(_QWORD *)v5 + 40LL);
        _disable();
        AbEntrySummary = v31->AbEntrySummary;
        if ( v31->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v13, (__int64)v31)) != 0 )
        {
          _BitScanForward(&v34, AbEntrySummary);
          v69 = v34;
          v31->AbEntrySummary = AbEntrySummary & ~(1 << v34);
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
          if ( SchedulerAssist )
          {
            _m_prefetchw(SchedulerAssist);
            v39 = *SchedulerAssist;
            do
            {
              v40 = v39;
              v39 = _InterlockedCompareExchange(SchedulerAssist, v39 & 0xFFDFFFFF, v39);
            }
            while ( v40 != v39 );
            if ( (v39 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
            }
          }
          _enable();
          v30 = (__int64)(&v31[1].Process + 12 * v69);
          if ( (unsigned __int64)v32 - qword_140C65AA8 < 0x8000000000LL )
          {
            SessionId = MmGetSessionIdEx((__int64)v31->ApcState.Process);
          }
          else
          {
            SessionId = -1;
          }
          *(_DWORD *)(v30 + 8) = SessionId;
          *(_QWORD *)v30 = (unsigned __int64)v32 & 0x7FFFFFFFFFFFFFFCLL;
        }
        if ( _interlockedbittestandset64(v32, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v32, v30, v32);
        }
        if ( v30 )
        {
          *(_BYTE *)(v30 + 18) = 1;
        }
        v15 = v65;
      }
      v16 = (LONG *)(v5 + 72);
      v17 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 72));
      if ( v15 != 2 )
      {
        break;
      }
      v41 = v75;
      v42 = v75 ? *(_DWORD *)(v6 + 44) - (*(_DWORD *)(v6 + 52) & 0x3FFFFFFFu) : MiGetCommittedPages((_QWORD *)v5);
      if ( CommittedPages == v42 )
      {
        break;
      }
      v43 = (unsigned int)CommittedPages;
      if ( v41 )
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
          v46 = KeGetCurrentPrcb();
          v13 = (unsigned int)(v17 + 1);
          v44 = (__int64)v46->SchedulerAssist;
          v47 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
          v23 = (v47 & *(_DWORD *)(v44 + 20)) == 0;
          *(_DWORD *)(v44 + 20) &= v47;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(v46);
          }
        }
      }
      __writecr8(v17);
      v48 = v75;
      if ( !v75 )
      {
        v49 = *(_QWORD *)v5;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v5 + 40LL), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v49 + 40));
        }
        KeAbPostRelease(v49 + 40);
        v13 = (__int64)CurrentThread;
        v23 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v23
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery(CurrentThread, v50);
        }
        v15 = v65;
        v48 = 0;
        v66 = 0;
      }
      if ( (_DWORD)v43 )
      {
        MiReturnCrossPartitionSectionCharges(
          *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v5 + 60) & 0x3FF)),
          v48,
          v43,
          v44);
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
        v15 = v65;
      }
    }
    v18 = v70 | 0x20;
    if ( v15 == 2 )
    {
      v18 = v70 | 0x28;
    }
    v19 = MiIncrementSubsectionViewCount((__int64 *)v6, v18);
    v20 = v19;
    if ( v19 == 1 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v16);
      if ( (_DWORD)KiIrqlFlags )
      {
        v51 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v51 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v51 >= 2u )
        {
          v52 = KeGetCurrentPrcb();
          v24 = (__int64)v52->SchedulerAssist;
          v53 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
          v23 = (v53 & *(_DWORD *)(v24 + 20)) == 0;
          *(_DWORD *)(v24 + 20) &= v53;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(v52);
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
    if ( (*(_BYTE *)(v67 + 62) & 0xC) != 0 )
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
      SubsectionCharges = MiAllocateFileExtents(BugCheckParameter2, (v71 & 0x400 | 0x50u) >> 4, -1);
      if ( SubsectionCharges < 0 )
      {
        v6 = BugCheckParameter2;
        goto LABEL_62;
      }
      if ( (*(_BYTE *)(v67 + 62) & 0xC) == 4 )
      {
        return (unsigned int)SubsectionCharges;
      }
      SubsectionCharges = 0;
      LOBYTE(v17) = ExAcquireSpinLockExclusive(v16);
    }
    if ( v75 )
    {
      *(_WORD *)(BugCheckParameter2 + 32) |= 1u;
    }
    v23 = v22 == 0;
    v6 = BugCheckParameter2;
    if ( !v23 || !*(_QWORD *)(BugCheckParameter2 + 8) )
    {
      v5 = v67;
      if ( (*(_BYTE *)(v67 + 62) & 0xC) == 0 )
      {
        *(_QWORD *)(BugCheckParameter2 + 8) = Pool;
        MiUpdateSystemProtoPtesTree((unsigned __int64 *)(BugCheckParameter2 + ((unsigned __int64)v75 << 6) + 56), 1);
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(v16);
      if ( (_DWORD)KiIrqlFlags )
      {
        v61 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v61 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v61 >= 2u )
        {
          v62 = KeGetCurrentPrcb();
          v24 = (__int64)v62->SchedulerAssist;
          v63 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
          v23 = (v63 & *(_DWORD *)(v24 + 20)) == 0;
          *(_DWORD *)(v24 + 20) &= v63;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick(v62);
          }
        }
      }
      __writecr8((unsigned __int8)v17);
      v8 = 0LL;
      v25 = 0;
      goto LABEL_27;
    }
    SubsectionCharges = -1073741302;
    if ( v65 == 2 )
    {
      v18 |= 0x10u;
    }
    v38 = MiDecrementSubsectionViewCount((__int64 *)BugCheckParameter2, v18);
    ExReleaseSpinLockExclusiveFromDpcLevel(v16);
    if ( (_DWORD)KiIrqlFlags )
    {
      v58 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v58 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v58 >= 2u )
      {
        v59 = KeGetCurrentPrcb();
        v24 = (__int64)v59->SchedulerAssist;
        v60 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
        v23 = (v60 & *(_DWORD *)(v24 + 20)) == 0;
        *(_DWORD *)(v24 + 20) &= v60;
        if ( v23 )
        {
          KiRemoveSystemWorkPriorityKick(v59);
        }
      }
    }
    __writecr8((unsigned __int8)v17);
    if ( v20 == 3 )
    {
      CommittedPages = v38;
    }
LABEL_62:
    v5 = v67;
LABEL_63:
    v8 = Pool;
    goto LABEL_64;
  }
  return 3221225626LL;
}
