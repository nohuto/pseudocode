/*
 * XREFs of MiInsertInSystemSpace
 * Callers:
 *     MiMapViewInSystemSpace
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
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiAddMappedPtes
 *     MiAllocatePool
 *     MiChargeCommit
 *     MiControlAreaRequiresCharge
 *     MiCreatePerSessionProtos
 *     MiDereferenceDataSubsections
 *     MiDereferencePerSessionProtos
 *     MiGetAnyMultiplexedVm
 *     MiGetPageTablesForLargeMap
 *     MiGetSharedVm
 *     MiManageSubsectionView
 *     MiMapWithLargePages
 *     MiOffsetToProtos
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReferenceActiveSubsection
 *     MiReferenceDataSubsections
 *     MiReferenceFileObjectForMap
 *     MiReleasePtes
 *     MiRemoveFromSystemSpace
 *     MiReservePtes
 *     MiReturnCommit
 *     MiSectionControlArea
 *     MiUnlockWorkingSetExclusive
 *     MiUnmapLargePages
 *     MiWritePteShadow
 *     MmGetSessionIdEx
 *     RtlAvlInsertNodeEx
 */

__int64 __fastcall MiInsertInSystemSpace(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        char a4,
        __int64 a5,
        ULONG_PTR *a6)
{
  __int64 v9; // rbp
  unsigned __int64 v10; // rdi
  unsigned int v11; // r12d
  unsigned __int64 v12; // r13
  __int64 *v13; // r14
  unsigned int v14; // ebx
  _MMSUPPORT_FULL *AnyMultiplexedVm; // rax
  bool v16; // zf
  unsigned int v17; // r15d
  unsigned __int64 v18; // rbp
  __int64 v19; // rsi
  int v20; // eax
  int active; // ebx
  __int64 v22; // rax
  _DWORD *Pool; // rax
  __int64 *v24; // r11
  int v25; // eax
  int v26; // ebx
  int v27; // eax
  int v28; // eax
  ULONG_PTR v29; // r12
  __int64 v30; // rcx
  struct _KTHREAD *CurrentThread; // r15
  struct _KTHREAD *v32; // rsi
  __int64 v33; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v35; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  _MMSUPPORT_FULL *v40; // r13
  LONG *SharedVm; // rbx
  KIRQL v42; // al
  bool v43; // r8
  unsigned __int8 v44; // si
  _QWORD *v45; // r10
  unsigned __int64 v46; // rdx
  _QWORD *v47; // rax
  __int64 v48; // r13
  unsigned int v49; // edi
  __int64 v50; // rax
  unsigned __int64 v51; // rbx
  unsigned __int64 *v52; // rsi
  signed __int32 v54; // eax
  signed __int32 v55; // ett
  int PerSessionProtos; // eax
  ULONG_PTR PageTablesForLargeMap; // rax
  int v58; // ecx
  int v59; // edx
  LONG *v60; // rbx
  KIRQL v61; // al
  bool v62; // r8
  _QWORD *v63; // rdx
  unsigned __int64 v64; // rsi
  unsigned __int64 v65; // r8
  _QWORD *v66; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v68; // r10
  _DWORD *v69; // r9
  int v70; // edx
  unsigned __int64 v71; // rdi
  unsigned __int64 v72; // r14
  unsigned __int64 v73; // rbp
  __int64 v74; // rdx
  unsigned __int64 v75; // rbx
  unsigned __int64 v76; // r15
  unsigned int *v77; // r8
  char *v78; // r12
  unsigned __int64 v79; // rax
  char v80; // [rsp+40h] [rbp-138h]
  unsigned __int64 v81; // [rsp+48h] [rbp-130h]
  unsigned int v82; // [rsp+50h] [rbp-128h] BYREF
  unsigned int v83; // [rsp+54h] [rbp-124h]
  unsigned __int64 v84; // [rsp+58h] [rbp-120h]
  ULONG_PTR BugCheckParameter1; // [rsp+60h] [rbp-118h]
  __int64 v86; // [rsp+68h] [rbp-110h]
  unsigned int *v87; // [rsp+70h] [rbp-108h]
  unsigned __int64 v88; // [rsp+78h] [rbp-100h] BYREF
  _MMSUPPORT_FULL *v89; // [rsp+80h] [rbp-F8h]
  __int64 v90[29]; // [rsp+90h] [rbp-E8h] BYREF
  char v91; // [rsp+180h] [rbp+8h]
  unsigned int v92; // [rsp+180h] [rbp+8h]
  __int64 v96; // [rsp+1A0h] [rbp+28h]

  v9 = 0LL;
  v88 = 0LL;
  memset(v90, 0, 0x98uLL);
  v10 = 0LL;
  v11 = 3;
  BugCheckParameter1 = 0LL;
  v83 = 0x7FFFF;
  v12 = 0LL;
  v91 = 0;
  *a6 = 0LL;
  v13 = 0LL;
  v80 = 0;
  v82 = 3;
  v81 = MiSectionControlArea(a2);
  v14 = (a1 >> 16) + ((_WORD)a1 != 0);
  if ( v14 >= 0x10000 )
  {
    ++dword_140C68490;
    return (unsigned int)-1073741793;
  }
  v87 = MiOffsetToProtos(v81, *a3, &v88);
  if ( !v87 )
  {
    ++dword_140C68490;
    return (unsigned int)-1073741801;
  }
  AnyMultiplexedVm = (_MMSUPPORT_FULL *)MiGetAnyMultiplexedVm(1);
  v16 = (a5 & 8) == 0;
  v96 = a5 & 8;
  v89 = AnyMultiplexedVm;
  v17 = !v16 + 3;
  LOBYTE(v9) = (a1 & 0xFFF) != 0;
  v18 = (a1 >> 12) + v9;
  v84 = 16 * v14;
  v19 = *(_QWORD *)(qword_140C67488 + 8LL * AnyMultiplexedVm->Instance.PartitionId);
  v86 = v19;
  if ( (*(_DWORD *)(v81 + 56) & 0x420) != 0 )
  {
    goto LABEL_6;
  }
  v20 = MiReferenceDataSubsections(v81, a3, v18, &v82);
  v11 = v82;
  active = v20;
  if ( v20 < 0 )
  {
LABEL_80:
    v24 = (__int64 *)v81;
    goto LABEL_81;
  }
  v91 = 1;
  if ( v82 >= 3 )
  {
LABEL_6:
    v22 = MiReservePtes((__int64)&unk_140C68470, v84);
    v13 = (__int64 *)v22;
    if ( !v22 )
    {
      ++dword_140C68490;
      active = -1073741670;
      goto LABEL_86;
    }
    BugCheckParameter1 = v22 << 25 >> 16;
  }
  else
  {
    PageTablesForLargeMap = MiGetPageTablesForLargeMap(v84, 9, v82, 0);
    BugCheckParameter1 = PageTablesForLargeMap;
    if ( !PageTablesForLargeMap )
    {
      ++dword_140C68490;
      active = -1073741670;
      v24 = (__int64 *)v81;
      v58 = 0;
      goto LABEL_88;
    }
    v13 = (__int64 *)(((PageTablesForLargeMap >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  }
  Pool = MiAllocatePool(64LL, 0x68uLL, 0x7756694Du);
  v24 = (__int64 *)v81;
  v10 = (unsigned __int64)Pool;
  if ( !Pool )
  {
    active = -1073741670;
    goto LABEL_81;
  }
  Pool[14] ^= (Pool[14] ^ (8 * v11)) & 0x18;
  v25 = MiControlAreaRequiresCharge(v81, v17);
  v26 = v25;
  if ( !v25 )
  {
    active = -1073740277;
    goto LABEL_81;
  }
  if ( v25 == 2 )
  {
    *(_DWORD *)(v10 + 56) |= 4u;
  }
  if ( (*(_DWORD *)(a2 + 56) & 0x10000000) != 0 )
  {
    *(_DWORD *)(v10 + 56) |= 1u;
  }
  if ( (a4 & 1) != 0 )
  {
    *(_DWORD *)(v10 + 56) |= 2u;
  }
  v27 = *((_DWORD *)v24 + 14);
  if ( (v27 & 0x20) != 0 )
  {
    if ( (v27 & 0x8000000) == 0 )
    {
LABEL_18:
      v12 = *(_QWORD *)(*v24 + 48);
      if ( v12 )
      {
        v28 = MiChargeCommit(v86, *(_QWORD *)(*v24 + 48), 0);
        v24 = (__int64 *)v81;
        if ( !v28 )
        {
          v19 = v86;
          v58 = 0;
          v12 = 0LL;
          active = -1073741523;
LABEL_82:
          ++dword_140C68490;
          if ( !v13 )
          {
            goto LABEL_87;
          }
          if ( v11 >= 3 )
          {
            MiReleasePtes((__int64)&unk_140C68470, (__int64)v13, v84);
          }
          else
          {
            MiUnmapLargePages(BugCheckParameter1, v84 << 12, 9);
          }
LABEL_86:
          v24 = (__int64 *)v81;
          v58 = 0;
LABEL_87:
          if ( !v91 )
          {
LABEL_89:
            if ( v80 )
            {
              MiDereferencePerSessionProtos(v24, v83);
            }
            if ( v12 )
            {
              MiReturnCommit(v19, v12);
            }
            if ( v10 )
            {
              ExFreePoolWithTag((PVOID)v10, 0);
            }
            return (unsigned int)active;
          }
LABEL_88:
          LOBYTE(v58) = v11 < 3;
          MiDereferenceDataSubsections((__int64)v24, a3, v18, v58, v17 != 2);
          v24 = (__int64 *)v81;
          goto LABEL_89;
        }
      }
      if ( v26 == 2 )
      {
        v59 = 648;
        v87 = (unsigned int *)(v24 + 16);
        if ( !v96 )
        {
          v59 = 136;
        }
        active = MiReferenceActiveSubsection(v24 + 16, v59, 0x11u);
        if ( active < 0 )
        {
          v19 = v86;
          goto LABEL_80;
        }
      }
      goto LABEL_21;
    }
    v83 = -1;
    PerSessionProtos = MiCreatePerSessionProtos(v24, 0xFFFFFFFF);
    v24 = (__int64 *)v81;
    if ( PerSessionProtos >= 0 )
    {
      v80 = 1;
      goto LABEL_18;
    }
    v19 = v86;
    active = -1073741801;
LABEL_81:
    v58 = 0;
    goto LABEL_82;
  }
LABEL_21:
  v29 = BugCheckParameter1;
  *(_QWORD *)(v10 + 32) = v18 << 12;
  *(_QWORD *)(v10 + 48) = v87;
  *(_QWORD *)(v10 + 24) = *a3 >> 12;
  *(_QWORD *)(v10 + 40) = v12;
  *(_QWORD *)(v10 + 88) = v29 | 2;
  *(_DWORD *)(v10 + 96) = v83;
  *(_QWORD *)(v10 + 64) = MiReferenceFileObjectForMap(a2);
  CurrentThread = KeGetCurrentThread();
  if ( v82 || (v48 = v81, (*(_DWORD *)(v81 + 56) & 0x400) != 0) )
  {
    --CurrentThread->SpecialApcDisable;
    v32 = KeGetCurrentThread();
    v33 = 0LL;
    _disable();
    AbEntrySummary = v32->AbEntrySummary;
    if ( v32->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v30, v32)) != 0 )
    {
      _BitScanForward(&v35, AbEntrySummary);
      v92 = v35;
      v32->AbEntrySummary = AbEntrySummary & ~(1 << v35);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v54 = *SchedulerAssist;
        do
        {
          v55 = v54;
          v54 = _InterlockedCompareExchange(SchedulerAssist, v54 & 0xFFDFFFFF, v54);
        }
        while ( v55 != v54 );
        if ( (v54 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
      v33 = (__int64)(&v32[1].Process + 12 * v92);
      if ( (unsigned __int64)&qword_140C68600 - qword_140C65AA8 < 0x8000000000LL )
      {
        SessionId = MmGetSessionIdEx((__int64)v32->ApcState.Process);
      }
      else
      {
        SessionId = -1;
      }
      *(_DWORD *)(v33 + 8) = SessionId;
      *(_QWORD *)v33 = (unsigned __int64)&qword_140C68600 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C68600, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140C68600, (__int64 *)v33, (__int64)&qword_140C68600);
    }
    if ( v33 )
    {
      *(_BYTE *)(v33 + 18) = 1;
    }
    v40 = v89;
    SharedVm = (LONG *)MiGetSharedVm(v89);
    v42 = ExAcquireSpinLockExclusive(SharedVm);
    SharedVm[1] = 0;
    v43 = 0;
    ++dword_140C68610;
    v44 = v42;
    v45 = P;
    if ( P )
    {
      while ( 1 )
      {
        v46 = v45[11] & 0xFFFFFFFFFFFFF000uLL;
        if ( v29 < v46 + v45[4] && v29 < v46 )
        {
          v47 = (_QWORD *)*v45;
          if ( !*v45 )
          {
            break;
          }
        }
        else
        {
          v47 = (_QWORD *)v45[1];
          if ( !v47 )
          {
            v43 = 1;
            break;
          }
        }
        v45 = v47;
      }
    }
    RtlAvlInsertNodeEx((unsigned __int64 *)&P, (unsigned __int64)v45, v43, v10);
    MiUnlockWorkingSetExclusive(v40, v44);
    v48 = v81;
    if ( (*(_DWORD *)(v81 + 56) & 0x400) == 0 )
    {
      v90[0] = v81;
      MiManageSubsectionView(v90, (_QWORD *)(v10 + 72), 3);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C68600, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&qword_140C68600);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C68600);
    v16 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v16 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  else
  {
    v60 = (LONG *)((char *)&unk_140C68618 + 16 * (unsigned __int8)(v29 >> 30));
    v61 = ExAcquireSpinLockExclusive(v60 + 3);
    ++v60[2];
    v62 = 0;
    v63 = *(_QWORD **)v60;
    v64 = v61;
    if ( *(_QWORD *)v60 )
    {
      while ( 1 )
      {
        v65 = v63[11] & 0xFFFFFFFFFFFFF000uLL;
        if ( v29 >= v65 + v63[4] || v29 >= v65 )
        {
          v66 = (_QWORD *)v63[1];
          if ( !v66 )
          {
            v62 = 1;
            break;
          }
        }
        else
        {
          v66 = (_QWORD *)*v63;
          if ( !*v63 )
          {
            v62 = 0;
            break;
          }
        }
        v63 = v66;
      }
    }
    RtlAvlInsertNodeEx((unsigned __int64 *)v60, (unsigned __int64)v63, v62, v10);
    ExReleaseSpinLockExclusiveFromDpcLevel(v60 + 3);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v64 <= 0xFu
        && CurrentIrql >= 2u )
      {
        v68 = KeGetCurrentPrcb();
        v69 = v68->SchedulerAssist;
        v70 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v64 + 1));
        v16 = (v70 & v69[5]) == 0;
        v69[5] &= v70;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v68);
        }
      }
    }
    __writecr8(v64);
  }
  if ( (*(_DWORD *)(v10 + 56) & 1) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v48 + 92));
  }
  if ( v82 < 3 )
  {
    v71 = MiLargePageSizes[v82];
    v72 = 0LL;
    v73 = v29;
    v74 = *((_QWORD *)v87 + 1);
    v75 = v74 + 8 * v88;
    v76 = v74 + 8LL * v87[11];
    if ( v84 )
    {
      v78 = MiGetAnyMultiplexedVm(3);
      do
      {
        if ( v75 == v76 )
        {
          v87 = (unsigned int *)*((_QWORD *)v77 + 2);
          v75 = *((_QWORD *)v87 + 1);
          v76 = v75 + 8LL * v87[11];
        }
        v79 = MI_READ_PTE_LOCK_FREE(v75);
        MiMapWithLargePages((__int64)v78, v73, (v79 >> 12) & 0xFFFFFFFFFFLL, v71, v82, 4, 1);
        v77 = v87;
        v73 += v71 << 12;
        v75 += 8 * v71;
        v72 += v71;
      }
      while ( v72 < v84 );
      v29 = BugCheckParameter1;
    }
    active = 0;
    goto LABEL_53;
  }
  v49 = 0;
  if ( !v18 )
  {
    goto LABEL_52;
  }
  v50 = 0LL;
  do
  {
    v51 = ZeroPte;
    v52 = (unsigned __int64 *)&v13[v50];
    if ( !MiPteInShadowRange((unsigned __int64)v52) )
    {
      goto LABEL_49;
    }
    if ( !MiPteHasShadow() )
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (ZeroPte & 1) != 0 )
      {
        v51 = ZeroPte | 0x8000000000000000uLL;
      }
LABEL_49:
      *v52 = v51;
      goto LABEL_50;
    }
    if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
    {
      v51 = ZeroPte | 0x8000000000000000uLL;
    }
    *v52 = v51;
    MiWritePteShadow((__int64)v52);
LABEL_50:
    v50 = ++v49;
  }
  while ( v49 < v18 );
  v29 = BugCheckParameter1;
LABEL_52:
  active = MiAddMappedPtes(v13, v18, v48, a3, v83, 0);
  if ( active < 0 )
  {
    ++dword_140C68490;
    MiRemoveFromSystemSpace(v29, 0);
  }
  else
  {
LABEL_53:
    *a6 = v29;
  }
  return (unsigned int)active;
}
