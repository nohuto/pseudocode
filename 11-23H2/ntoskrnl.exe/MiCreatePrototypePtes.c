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
  ULONG_PTR v6; // r15
  __int64 v7; // rdi
  void *v8; // r14
  char v9; // cl
  _BOOL8 v10; // r12
  _BOOL8 v11; // rsi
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
  _EX_RUNDOWN_REF *v28; // rsi
  __int64 v29; // rdi
  struct _KTHREAD *v30; // rbp
  __int64 v31; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v33; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  __int64 v37; // rbp
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  BOOL v40; // r8d
  __int64 v41; // rax
  unsigned __int64 v42; // rbp
  unsigned __int8 CurrentIrql; // dl
  struct _KPRCB *v44; // r10
  _DWORD *v45; // r9
  int v46; // eax
  int v47; // edx
  _EX_RUNDOWN_REF *v48; // rdi
  unsigned __int8 v49; // al
  struct _KPRCB *v50; // r10
  _DWORD *v51; // r9
  int v52; // eax
  unsigned __int8 v53; // cl
  struct _KPRCB *v54; // r10
  _DWORD *v55; // r9
  int v56; // eax
  unsigned __int8 v57; // cl
  struct _KPRCB *v58; // r10
  _DWORD *v59; // r9
  int v60; // eax
  unsigned __int8 v61; // al
  struct _KPRCB *v62; // r10
  _DWORD *v63; // r9
  int v64; // eax
  int v65; // [rsp+30h] [rbp-78h]
  int v66; // [rsp+34h] [rbp-74h]
  int v67; // [rsp+38h] [rbp-70h]
  __int64 v68; // [rsp+40h] [rbp-68h]
  PVOID Pool; // [rsp+48h] [rbp-60h]
  unsigned int v70; // [rsp+50h] [rbp-58h]
  char v71; // [rsp+54h] [rbp-54h]
  __int16 v72; // [rsp+58h] [rbp-50h]
  struct _KTHREAD *CurrentThread; // [rsp+60h] [rbp-48h]
  BOOL v76; // [rsp+C8h] [rbp+20h]

  v5 = *(_QWORD *)BugCheckParameter2;
  v6 = BugCheckParameter2;
  v7 = a4;
  v65 = 0;
  v67 = 0;
  CurrentThread = KeGetCurrentThread();
  v68 = *(_QWORD *)BugCheckParameter2;
  Pool = MiAllocatePool(274LL, 8LL * a4, 0x74536D4Du);
  v8 = Pool;
  if ( Pool )
  {
    v9 = *(_BYTE *)(v5 + 62);
    v10 = *(_QWORD *)(v5 + 64) != 0LL;
    v76 = *(_QWORD *)(v5 + 64) != 0LL;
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
      v65 = 1;
    }
    v12 = a2 | 4;
    if ( (*(_BYTE *)(v5 + 62) & 0xC) != 4 )
    {
      v12 = a2;
    }
    v72 = v12;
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
      v66 = 1;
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
      v66 = MiControlAreaRequiresCharge(v5, v27);
      v15 = v66;
      if ( !v66 )
      {
        CommittedPages = 0LL;
        SubsectionCharges = -1073740277;
LABEL_64:
        v24 = v65;
LABEL_27:
        v25 = v76;
        if ( !v76 && v67 )
        {
          v28 = *(_EX_RUNDOWN_REF **)v5;
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v5 + 40LL), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock(v28 + 5);
          }
          KeAbPostRelease((ULONG_PTR)&v28[5]);
          v23 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v23
            && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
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
    v71 = v12 & 0x80;
    v67 = 0;
    if ( v15 == 2 )
    {
      goto LABEL_81;
    }
    CommittedPages = 0LL;
    v67 = 0;
    while ( 1 )
    {
      if ( !v76 )
      {
        v29 = 0LL;
        v67 = 1;
        --CurrentThread->SpecialApcDisable;
        v30 = KeGetCurrentThread();
        v31 = *(_QWORD *)v5 + 40LL;
        _disable();
        AbEntrySummary = v30->AbEntrySummary;
        if ( v30->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v13, v30)) != 0 )
        {
          _BitScanForward(&v33, AbEntrySummary);
          v70 = v33;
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
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
          _enable();
          v29 = (__int64)(&v30[1].Process + 12 * v70);
          if ( (unsigned __int64)(v31 - qword_140C65AA8) < 0x8000000000LL )
          {
            SessionId = MmGetSessionIdEx((__int64)v30->ApcState.Process);
          }
          else
          {
            SessionId = -1;
          }
          *(_DWORD *)(v29 + 8) = SessionId;
          *(_QWORD *)v29 = v31 & 0x7FFFFFFFFFFFFFFCLL;
        }
        if ( _interlockedbittestandset64((volatile signed __int32 *)v31, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v31, (__int64 *)v29, v31);
        }
        if ( v29 )
        {
          *(_BYTE *)(v29 + 18) = 1;
        }
        v15 = v66;
      }
      v16 = (LONG *)(v5 + 72);
      v17 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 72));
      if ( v15 != 2 )
      {
        break;
      }
      v40 = v76;
      v41 = v76 ? *(_DWORD *)(v6 + 44) - (*(_DWORD *)(v6 + 52) & 0x3FFFFFFFu) : MiGetCommittedPages((_QWORD *)v5);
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
            KiRemoveSystemWorkPriorityKick((__int64)v44);
          }
        }
      }
      __writecr8(v17);
      v47 = v76;
      if ( !v76 )
      {
        v48 = *(_EX_RUNDOWN_REF **)v5;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(*(_QWORD *)v5 + 40LL), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v48 + 5);
        }
        KeAbPostRelease((ULONG_PTR)&v48[5]);
        v13 = (__int64)CurrentThread;
        v23 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v23
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        v15 = v66;
        v47 = 0;
        v67 = 0;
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
        v15 = v66;
      }
    }
    v18 = v71 | 0x20;
    if ( v15 == 2 )
    {
      v18 = v71 | 0x28;
    }
    v19 = MiIncrementSubsectionViewCount((__int64 *)v6, v18);
    v20 = v19;
    if ( v19 == 1 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v16);
      if ( (_DWORD)KiIrqlFlags )
      {
        v49 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v49 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v49 >= 2u )
        {
          v50 = KeGetCurrentPrcb();
          v51 = v50->SchedulerAssist;
          v52 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
          v23 = (v52 & v51[5]) == 0;
          v51[5] &= v52;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v50);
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
    if ( (*(_BYTE *)(v68 + 62) & 0xC) != 0 )
    {
      v22 = 1;
      ExReleaseSpinLockExclusiveFromDpcLevel(v16);
      if ( (_DWORD)KiIrqlFlags )
      {
        v53 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v53 >= 2u )
        {
          v54 = KeGetCurrentPrcb();
          v55 = v54->SchedulerAssist;
          v56 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
          v23 = (v56 & v55[5]) == 0;
          v55[5] &= v56;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v54);
          }
        }
      }
      __writecr8(v17);
      SubsectionCharges = MiAllocateFileExtents(
                            BugCheckParameter2,
                            0,
                            (ULONG_PTR)Pool,
                            a3,
                            (v72 & 0x400 | 0x50u) >> 4,
                            0xFFFFFFFF);
      if ( SubsectionCharges < 0 )
      {
        v6 = BugCheckParameter2;
        goto LABEL_62;
      }
      if ( (*(_BYTE *)(v68 + 62) & 0xC) == 4 )
      {
        return (unsigned int)SubsectionCharges;
      }
      SubsectionCharges = 0;
      LOBYTE(v17) = ExAcquireSpinLockExclusive(v16);
    }
    if ( v76 )
    {
      *(_WORD *)(BugCheckParameter2 + 32) |= 1u;
    }
    v23 = v22 == 0;
    v6 = BugCheckParameter2;
    if ( !v23 || !*(_QWORD *)(BugCheckParameter2 + 8) )
    {
      v5 = v68;
      if ( (*(_BYTE *)(v68 + 62) & 0xC) == 0 )
      {
        *(_QWORD *)(BugCheckParameter2 + 8) = Pool;
        MiUpdateSystemProtoPtesTree((unsigned __int64 *)(BugCheckParameter2 + ((unsigned __int64)v76 << 6) + 56), 1);
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(v16);
      if ( (_DWORD)KiIrqlFlags )
      {
        v61 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v61 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v61 >= 2u )
        {
          v62 = KeGetCurrentPrcb();
          v63 = v62->SchedulerAssist;
          v64 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
          v23 = (v64 & v63[5]) == 0;
          v63[5] &= v64;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v62);
          }
        }
      }
      __writecr8((unsigned __int8)v17);
      v8 = 0LL;
      v24 = 0;
      goto LABEL_27;
    }
    SubsectionCharges = -1073741302;
    if ( v66 == 2 )
    {
      v18 |= 0x10u;
    }
    v37 = MiDecrementSubsectionViewCount((__int64 *)BugCheckParameter2, v18);
    ExReleaseSpinLockExclusiveFromDpcLevel(v16);
    if ( (_DWORD)KiIrqlFlags )
    {
      v57 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v57 <= 0xFu && (unsigned __int8)v17 <= 0xFu && v57 >= 2u )
      {
        v58 = KeGetCurrentPrcb();
        v59 = v58->SchedulerAssist;
        v60 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v17 + 1));
        v23 = (v60 & v59[5]) == 0;
        v59[5] &= v60;
        if ( v23 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v58);
        }
      }
    }
    __writecr8((unsigned __int8)v17);
    if ( v20 == 3 )
    {
      CommittedPages = v37;
    }
LABEL_62:
    v5 = v68;
LABEL_63:
    v8 = Pool;
    goto LABEL_64;
  }
  return 3221225626LL;
}
