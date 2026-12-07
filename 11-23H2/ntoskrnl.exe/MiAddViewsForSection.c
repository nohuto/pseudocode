/*
 * XREFs of MiAddViewsForSection
 * Callers:
 *     MiCommitPagefileBackedSection
 *     MiMapViewOfDataSection
 *     MiPfPrepareReadList
 *     MiPfPrepareSequentialReadList
 *     MiReferenceDataSubsections
 *     MmMapViewInSystemCache
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeYieldProcessorEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiAllocateFileExtents
 *     MiCheckControlArea
 *     MiCreatePrototypePtes
 *     MiDecrementSubsections
 *     MiReferenceActiveSubsection
 *     MiReturnCrossPartitionSectionCharges
 *     MmGetSessionIdEx
 */

__int64 __fastcall MiAddViewsForSection(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  __int64 v3; // r15
  char v4; // di
  unsigned int v5; // esi
  ULONG_PTR v6; // rbp
  int v7; // r13d
  unsigned __int8 CurrentIrql; // r12
  int v9; // ecx
  int active; // eax
  unsigned __int64 v11; // rax
  int PrototypePtes; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  bool v16; // zf
  __int64 v17; // rcx
  __int64 v18; // rbx
  struct _KTHREAD *v19; // r12
  volatile signed __int32 *v20; // r14
  unsigned int AbEntrySummary; // eax
  unsigned int v22; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  signed __int32 v26; // eax
  signed __int32 v27; // ett
  volatile signed __int64 *v28; // rcx
  __int64 v29; // rdx
  struct _KTHREAD *v30; // r8
  volatile signed __int32 *v31; // r9
  unsigned int v32; // eax
  unsigned int v33; // ecx
  struct _KPRCB *v34; // rcx
  signed __int32 *v35; // r10
  _KPROCESS **v36; // rcx
  int v37; // eax
  signed __int32 v38; // eax
  signed __int32 v39; // ett
  _DWORD *v40; // r8
  __int64 v41; // rax
  unsigned __int8 v42; // cl
  struct _KPRCB *v43; // r10
  _DWORD *v44; // r9
  int v45; // edx
  struct _KTHREAD *v46; // r10
  volatile signed __int32 *v47; // r9
  unsigned int v48; // eax
  unsigned int v49; // ecx
  struct _KPRCB *v50; // rcx
  signed __int32 *v51; // r8
  signed __int32 v52; // eax
  signed __int32 v53; // ett
  _KPROCESS **v54; // rcx
  int v55; // eax
  unsigned __int8 v56; // al
  struct _KPRCB *v57; // r10
  _DWORD *v58; // r9
  int v59; // edx
  int v60; // edx
  __int64 v61; // r9
  unsigned __int8 v62; // dl
  struct _KPRCB *v63; // r10
  int v64; // edx
  unsigned __int8 v65; // dl
  struct _KPRCB *v66; // r10
  _DWORD *v67; // r9
  int v68; // edx
  __int64 v69; // rdx
  struct _KTHREAD *v70; // rcx
  __int64 v71; // r12
  unsigned __int8 v72; // cl
  struct _KPRCB *v73; // r10
  _DWORD *v74; // r9
  int v75; // edx
  unsigned __int8 v76; // cl
  struct _KPRCB *v77; // r10
  _DWORD *v78; // r9
  int v79; // edx
  unsigned __int64 v80; // rbp
  unsigned __int64 v81; // rdi
  struct _KPRCB *v82; // r9
  unsigned __int8 v83; // cl
  int v84; // eax
  _DWORD *v85; // r8
  KIRQL v86; // al
  __int64 v87; // [rsp+30h] [rbp-B8h]
  _KPROCESS **v88; // [rsp+30h] [rbp-B8h]
  char v89; // [rsp+38h] [rbp-B0h]
  _KPROCESS **v90; // [rsp+40h] [rbp-A8h]
  unsigned __int64 v91; // [rsp+40h] [rbp-A8h]
  ULONG_PTR BugCheckParameter2a; // [rsp+48h] [rbp-A0h]
  ULONG_PTR BugCheckParameter2b; // [rsp+48h] [rbp-A0h]
  int v95; // [rsp+50h] [rbp-98h]
  int v96; // [rsp+58h] [rbp-90h]
  __int64 v97; // [rsp+60h] [rbp-88h]
  struct _KTHREAD *CurrentThread; // [rsp+68h] [rbp-80h]
  unsigned int v99; // [rsp+70h] [rbp-78h]
  int v100; // [rsp+74h] [rbp-74h] BYREF
  unsigned int v101; // [rsp+78h] [rbp-70h]
  unsigned int v102; // [rsp+7Ch] [rbp-6Ch]
  ULONG_PTR v103; // [rsp+98h] [rbp-50h]
  __int64 retaddr; // [rsp+E8h] [rbp+0h]
  unsigned int v107; // [rsp+100h] [rbp+18h]
  int FileExtents; // [rsp+100h] [rbp+18h]
  unsigned int v109; // [rsp+108h] [rbp+20h]

  v3 = *(_QWORD *)a1;
  v4 = 0;
  v5 = a3;
  v109 = a3;
  v6 = a1;
  v87 = 0LL;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 64LL) )
  {
    v7 = 1;
    CurrentThread = 0LL;
    v97 = 0LL;
  }
  else
  {
    v7 = 0;
    v17 = *(_QWORD *)v3;
    v18 = 0LL;
    CurrentThread = KeGetCurrentThread();
    v97 = v17;
    --CurrentThread->SpecialApcDisable;
    v19 = KeGetCurrentThread();
    v20 = (volatile signed __int32 *)(v17 + 40);
    _disable();
    AbEntrySummary = v19->AbEntrySummary;
    if ( v19->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v17, (__int64)v19)) != 0 )
    {
      _BitScanForward(&v22, AbEntrySummary);
      v99 = v22;
      v19->AbEntrySummary = AbEntrySummary & ~(1 << v22);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v26 = *SchedulerAssist;
        do
        {
          v27 = v26;
          v26 = _InterlockedCompareExchange(SchedulerAssist, v26 & 0xFFDFFFFF, v26);
        }
        while ( v27 != v26 );
        if ( (v26 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      v18 = (__int64)(&v19[1].Process + 12 * v99);
      if ( (unsigned __int64)v20 - qword_140C65AA8 < 0x8000000000LL )
      {
        SessionId = MmGetSessionIdEx((__int64)v19->ApcState.Process);
      }
      else
      {
        SessionId = -1;
      }
      *(_DWORD *)(v18 + 8) = SessionId;
      *(_QWORD *)v18 = (unsigned __int64)v20 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _interlockedbittestandset64(v20, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v20, v18, v20);
    }
    if ( v18 )
    {
      *(_BYTE *)(v18 + 18) = 1;
    }
  }
  v96 = v5 & 0x180;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    v40 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v41) = 4;
    }
    else
    {
      v41 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    v40[5] |= v41;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(v3 + 72), CurrentIrql);
  }
  else
  {
    v100 = 0;
    if ( _interlockedbittestandset((volatile signed __int32 *)(v3 + 72), 0x1Fu) )
    {
      v100 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(v3 + 72), CurrentIrql);
    }
    while ( (*(_DWORD *)(v3 + 72) & 0xBFFFFFFF) != 0x80000000 )
    {
      if ( (*(_DWORD *)(v3 + 72) & 0x40000000) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v3 + 72), 0x40000000u);
      }
      KeYieldProcessorEx(&v100);
    }
    v6 = a1;
  }
  if ( (v5 & 1) != 0 )
  {
    ++*(_QWORD *)(v3 + 40);
    ++*(_DWORD *)(v3 + 88);
    v5 |= 4u;
    v9 = v5;
    v109 = v5;
  }
  else
  {
    v9 = v5;
  }
  v89 = CurrentIrql + 1;
  while ( 1 )
  {
    v107 = *(_DWORD *)(v6 + 44);
    v103 = v6;
    if ( !*(_QWORD *)(v6 + 8) )
    {
      v95 = *(_DWORD *)(v6 + 52) & 0x3FFFFFFF;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 72));
      if ( (_DWORD)KiIrqlFlags )
      {
        v42 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && CurrentIrql <= 0xFu && v42 >= 2u )
        {
          v43 = KeGetCurrentPrcb();
          v44 = v43->SchedulerAssist;
          v45 = ~(unsigned __int16)(-1LL << v89);
          v16 = (v45 & v44[5]) == 0;
          v44[5] &= v45;
          if ( v16 )
          {
            KiRemoveSystemWorkPriorityKick(v43);
          }
        }
      }
      __writecr8(CurrentIrql);
      if ( !v7 )
      {
        v28 = (volatile signed __int64 *)(v97 + 40);
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v97 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(v28);
          v28 = (volatile signed __int64 *)(v97 + 40);
        }
        KeAbPostRelease((ULONG_PTR)v28);
        v16 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v16
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery(CurrentThread, v29);
        }
      }
      if ( (v5 & 2) != 0 )
      {
        return 3221225865LL;
      }
      if ( (*(_BYTE *)(v3 + 62) & 0xC) != 0 && (v5 & 0x800) != 0 )
      {
        return 3221226218LL;
      }
      PrototypePtes = MiCreatePrototypePtes(v6, v109, v107 - v95, v107);
      FileExtents = PrototypePtes;
      v14 = (unsigned int)PrototypePtes;
      if ( PrototypePtes < 0 )
      {
        if ( PrototypePtes != -1073741302 )
        {
          goto LABEL_180;
        }
        if ( v7 )
        {
          goto LABEL_71;
        }
        v101 = 0;
        v90 = 0LL;
        --CurrentThread->SpecialApcDisable;
        v46 = KeGetCurrentThread();
        v47 = (volatile signed __int32 *)(v97 + 40);
        BugCheckParameter2b = (ULONG_PTR)v46;
        _disable();
        v48 = v46->AbEntrySummary;
        if ( v46->AbEntrySummary )
        {
LABEL_106:
          _BitScanForward(&v49, v48);
          v101 = v49;
          v46->AbEntrySummary = v48 & ~(1 << v49);
          v50 = KeGetCurrentPrcb();
          v51 = (signed __int32 *)v50->SchedulerAssist;
          if ( v51 )
          {
            _m_prefetchw(v51);
            v52 = *v51;
            do
            {
              v53 = v52;
              v52 = _InterlockedCompareExchange(v51, v52 & 0xFFDFFFFF, v52);
            }
            while ( v53 != v52 );
            if ( (v52 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick(v50);
              v47 = (volatile signed __int32 *)(v97 + 40);
              v46 = (struct _KTHREAD *)BugCheckParameter2b;
            }
          }
          _enable();
          v54 = &v46[1].Process + 12 * v101;
          v90 = v54;
          if ( (unsigned __int64)v47 - qword_140C65AA8 >= 0x8000000000LL )
          {
            v55 = -1;
          }
          else
          {
            v55 = MmGetSessionIdEx((__int64)v46->ApcState.Process);
            v54 = v90;
            v47 = (volatile signed __int32 *)(v97 + 40);
          }
          *((_DWORD *)v54 + 2) = v55;
          *v54 = (_KPROCESS *)((unsigned __int64)v47 & 0x7FFFFFFFFFFFFFFCLL);
        }
        else
        {
          v48 = KiAbTryReclaimOrphanedEntries(v14, (__int64)v46);
          v47 = (volatile signed __int32 *)(v97 + 40);
          if ( v48 )
          {
            v46 = (struct _KTHREAD *)BugCheckParameter2b;
            goto LABEL_106;
          }
          v54 = 0LL;
        }
        if ( _interlockedbittestandset64(v47, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v47, v54, v47);
          v54 = v90;
        }
        if ( v54 )
        {
          *((_BYTE *)v54 + 18) = 1;
        }
LABEL_71:
        ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
        goto LABEL_52;
      }
      if ( v7 )
      {
        goto LABEL_31;
      }
      v102 = 0;
      v88 = 0LL;
      --CurrentThread->SpecialApcDisable;
      v30 = KeGetCurrentThread();
      v31 = (volatile signed __int32 *)(v97 + 40);
      BugCheckParameter2a = (ULONG_PTR)v30;
      _disable();
      v32 = v30->AbEntrySummary;
      if ( !v30->AbEntrySummary )
      {
        v32 = KiAbTryReclaimOrphanedEntries(v14, (__int64)v30);
        v31 = (volatile signed __int32 *)(v97 + 40);
        if ( !v32 )
        {
          v36 = 0LL;
LABEL_65:
          if ( _interlockedbittestandset64(v31, 0LL) )
          {
            ExfAcquirePushLockExclusiveEx(v31, v36, v31);
            v36 = v88;
          }
          if ( v36 )
          {
            *((_BYTE *)v36 + 18) = 1;
          }
LABEL_31:
          ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
          goto LABEL_17;
        }
        v30 = (struct _KTHREAD *)BugCheckParameter2a;
      }
      _BitScanForward(&v33, v32);
      v102 = v33;
      v30->AbEntrySummary = v32 & ~(1 << v33);
      v34 = KeGetCurrentPrcb();
      v35 = (signed __int32 *)v34->SchedulerAssist;
      if ( v35 )
      {
        _m_prefetchw(v35);
        v38 = *v35;
        do
        {
          v39 = v38;
          v38 = _InterlockedCompareExchange(v35, v38 & 0xFFDFFFFF, v38);
        }
        while ( v39 != v38 );
        if ( (v38 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v34);
          v31 = (volatile signed __int32 *)(v97 + 40);
          v30 = (struct _KTHREAD *)BugCheckParameter2a;
        }
      }
      _enable();
      v36 = &v30[1].Process + 12 * v102;
      v88 = v36;
      if ( (unsigned __int64)v31 - qword_140C65AA8 < 0x8000000000LL )
      {
        v37 = MmGetSessionIdEx((__int64)v30->ApcState.Process);
        v36 = v88;
        v31 = (volatile signed __int32 *)(v97 + 40);
      }
      else
      {
        v37 = -1;
      }
      *((_DWORD *)v36 + 2) = v37;
      *v36 = (_KPROCESS *)((unsigned __int64)v31 & 0x7FFFFFFFFFFFFFFCLL);
      goto LABEL_65;
    }
    if ( (v5 & 0x400) != 0 )
    {
      FileExtents = -1073741800;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 72));
      if ( (_DWORD)KiIrqlFlags )
      {
        v76 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v76 <= 0xFu && CurrentIrql <= 0xFu && v76 >= 2u )
        {
          v77 = KeGetCurrentPrcb();
          v78 = v77->SchedulerAssist;
          v79 = ~(unsigned __int16)(-1LL << v89);
          v16 = (v79 & v78[5]) == 0;
          v78[5] &= v79;
          if ( v16 )
          {
            KiRemoveSystemWorkPriorityKick(v77);
          }
        }
      }
      __writecr8(CurrentIrql);
      if ( v7 )
      {
        goto LABEL_179;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v97 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(v97 + 40));
      }
      KeAbPostRelease(v97 + 40);
      v70 = CurrentThread;
      v16 = CurrentThread->SpecialApcDisable++ == -1;
      if ( !v16
        || ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink == &CurrentThread->152 )
      {
        goto LABEL_179;
      }
      goto LABEL_178;
    }
    active = MiReferenceActiveSubsection((__int64 *)v6, v9, CurrentIrql);
    FileExtents = active;
    if ( active < 0 )
    {
      break;
    }
    if ( v7 && (*(_DWORD *)(v6 + 52) & 0x40000000) != 0 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 72));
      if ( (_DWORD)KiIrqlFlags )
      {
        v56 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v56 <= 0xFu && CurrentIrql <= 0xFu && v56 >= 2u )
        {
          v57 = KeGetCurrentPrcb();
          v58 = v57->SchedulerAssist;
          v59 = ~(unsigned __int16)(-1LL << v89);
          v16 = (v59 & v58[5]) == 0;
          v58[5] &= v59;
          if ( v16 )
          {
            KiRemoveSystemWorkPriorityKick(v57);
          }
        }
      }
      __writecr8(CurrentIrql);
      if ( (v5 & 0x800) != 0 )
      {
        LODWORD(v14) = -1073741078;
        FileExtents = -1073741078;
LABEL_158:
        v71 = v6;
        goto LABEL_181;
      }
      FileExtents = MiAllocateFileExtents(v6, 0, -1);
      LODWORD(v14) = FileExtents;
      if ( (int)(FileExtents + 0x80000000) >= 0 && FileExtents != -1073741302 )
      {
        goto LABEL_158;
      }
      ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
      if ( FileExtents < 0 )
      {
        v60 = 0;
        if ( (v5 & 5) == 0 )
        {
          v60 = v96 | 8;
        }
        v109 = v60;
        v91 = MiDecrementSubsections(v6, v6, v60);
        if ( !v91 )
        {
          goto LABEL_52;
        }
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 72));
        if ( (_DWORD)KiIrqlFlags )
        {
          v62 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v62 <= 0xFu && CurrentIrql <= 0xFu && v62 >= 2u )
          {
            v63 = KeGetCurrentPrcb();
            v61 = (__int64)v63->SchedulerAssist;
            v64 = ~(unsigned __int16)(-1LL << v89);
            v16 = (v64 & *(_DWORD *)(v61 + 20)) == 0;
            *(_DWORD *)(v61 + 20) &= v64;
            if ( v16 )
            {
              KiRemoveSystemWorkPriorityKick(v63);
            }
          }
        }
        __writecr8(CurrentIrql);
        MiReturnCrossPartitionSectionCharges(
          *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v3 + 60) & 0x3FF)),
          1,
          v91,
          v61);
        goto LABEL_71;
      }
    }
LABEL_17:
    if ( a2 )
    {
      v11 = *(unsigned int *)(v6 + 44);
      if ( a2 <= v11 )
      {
        goto LABEL_19;
      }
      a2 -= v11;
    }
    v6 = *(_QWORD *)(v6 + 16);
    v87 = v103;
    if ( !v7 )
    {
      v9 = v96 | 4;
      v87 = v103;
      v109 = v96 | 4;
      goto LABEL_53;
    }
LABEL_52:
    v9 = v109;
LABEL_53:
    if ( !v6 )
    {
LABEL_19:
      if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(v3 + 72), retaddr);
      }
      else
      {
        *(_DWORD *)(v3 + 72) = 0;
      }
      if ( (_DWORD)KiIrqlFlags )
      {
        v72 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v72 <= 0xFu && CurrentIrql <= 0xFu && v72 >= 2u )
        {
          v73 = KeGetCurrentPrcb();
          v74 = v73->SchedulerAssist;
          v75 = ~(unsigned __int16)(-1LL << v89);
          v16 = (v75 & v74[5]) == 0;
          v74[5] &= v75;
          if ( v16 )
          {
            KiRemoveSystemWorkPriorityKick(v73);
          }
        }
      }
      __writecr8(CurrentIrql);
      if ( !v7 )
      {
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v97 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)(v97 + 40));
        }
        KeAbPostRelease(v97 + 40);
        v16 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v16
          && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery(CurrentThread, v15);
        }
      }
      return 0LL;
    }
  }
  if ( active == -1073741302 )
  {
    goto LABEL_52;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 72));
  if ( (_DWORD)KiIrqlFlags )
  {
    v65 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v65 <= 0xFu && CurrentIrql <= 0xFu && v65 >= 2u )
    {
      v66 = KeGetCurrentPrcb();
      v67 = v66->SchedulerAssist;
      v68 = ~(unsigned __int16)(-1LL << v89);
      v16 = (v68 & v67[5]) == 0;
      v67[5] &= v68;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick(v66);
      }
    }
  }
  __writecr8(CurrentIrql);
  if ( !v7 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v97 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v97 + 40));
    }
    KeAbPostRelease(v97 + 40);
    v70 = CurrentThread;
    v16 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v16 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
LABEL_178:
      KiCheckForKernelApcDelivery(v70, v69);
    }
  }
LABEL_179:
  LODWORD(v14) = FileExtents;
LABEL_180:
  v71 = v87;
LABEL_181:
  if ( v71 )
  {
    v80 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
    if ( (v5 & 5) == 0 )
    {
      v4 = v96 | 8;
    }
    v81 = MiDecrementSubsections(a1, v71, v4);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v3 + 72));
    if ( (_DWORD)KiIrqlFlags )
    {
      v83 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v83 <= 0xFu && (unsigned __int8)v80 <= 0xFu && v83 >= 2u )
      {
        v82 = KeGetCurrentPrcb();
        v84 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v80 + 1));
        v85 = v82->SchedulerAssist;
        v16 = (v84 & v85[5]) == 0;
        v85[5] &= v84;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick(v82);
        }
      }
    }
    __writecr8(v80);
    if ( v81 )
    {
      MiReturnCrossPartitionSectionCharges(
        *(_QWORD *)(qword_140C67488 + 8LL * (*(_WORD *)(v3 + 60) & 0x3FF)),
        v7,
        v81,
        (__int64)v82);
    }
    LODWORD(v14) = FileExtents;
  }
  if ( (v5 & 1) != 0 )
  {
    v86 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v3 + 72));
    --*(_QWORD *)(v3 + 40);
    --*(_DWORD *)(v3 + 88);
    MiCheckControlArea(v3, v86);
    LODWORD(v14) = FileExtents;
  }
  return (unsigned int)v14;
}
