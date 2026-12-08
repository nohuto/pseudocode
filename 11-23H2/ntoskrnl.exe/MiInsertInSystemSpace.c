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
  char *AnyMultiplexedVm; // rax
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
  __int64 v40; // r13
  LONG *SharedVm; // rbx
  KIRQL v42; // al
  bool v43; // r8
  unsigned __int8 v44; // si
  _QWORD *v45; // r10
  unsigned __int64 v46; // rdx
  _QWORD *v47; // rax
  __int64 v48; // r13
  __int64 v49; // rdx
  __int64 v50; // rcx
  unsigned int v51; // edi
  __int64 v52; // rax
  unsigned __int64 v53; // rbx
  unsigned __int64 *v54; // rsi
  signed __int32 v56; // eax
  signed __int32 v57; // ett
  int PerSessionProtos; // eax
  ULONG_PTR PageTablesForLargeMap; // rax
  int v60; // ecx
  int v61; // edx
  LONG *v62; // rbx
  KIRQL v63; // al
  bool v64; // r8
  _QWORD *v65; // rdx
  unsigned __int64 v66; // rsi
  unsigned __int64 v67; // r8
  _QWORD *v68; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v70; // r10
  _DWORD *v71; // r9
  int v72; // edx
  unsigned __int64 v73; // rdi
  unsigned __int64 v74; // r14
  unsigned __int64 v75; // rbp
  __int64 v76; // rdx
  unsigned __int64 v77; // rbx
  unsigned __int64 v78; // r15
  unsigned int *v79; // r8
  char *v80; // r12
  unsigned __int64 v81; // rax
  char v82; // [rsp+40h] [rbp-138h]
  unsigned __int64 v83; // [rsp+48h] [rbp-130h]
  unsigned int v84; // [rsp+50h] [rbp-128h] BYREF
  unsigned int v85; // [rsp+54h] [rbp-124h]
  unsigned __int64 v86; // [rsp+58h] [rbp-120h]
  ULONG_PTR BugCheckParameter1; // [rsp+60h] [rbp-118h]
  __int64 v88; // [rsp+68h] [rbp-110h]
  unsigned int *v89; // [rsp+70h] [rbp-108h]
  unsigned __int64 v90; // [rsp+78h] [rbp-100h] BYREF
  char *v91; // [rsp+80h] [rbp-F8h]
  __int64 v92[29]; // [rsp+90h] [rbp-E8h] BYREF
  char v93; // [rsp+180h] [rbp+8h]
  unsigned int v94; // [rsp+180h] [rbp+8h]
  __int64 v98; // [rsp+1A0h] [rbp+28h]

  v9 = 0LL;
  v90 = 0LL;
  memset(v92, 0, 0x98uLL);
  v10 = 0LL;
  v11 = 3;
  BugCheckParameter1 = 0LL;
  v85 = 0x7FFFF;
  v12 = 0LL;
  v93 = 0;
  *a6 = 0LL;
  v13 = 0LL;
  v82 = 0;
  v84 = 3;
  v83 = MiSectionControlArea(a2);
  v14 = (a1 >> 16) + ((_WORD)a1 != 0);
  if ( v14 >= 0x10000 )
  {
    ++dword_140C68490;
    return (unsigned int)-1073741793;
  }
  v89 = MiOffsetToProtos(v83, *a3, &v90);
  if ( !v89 )
  {
    ++dword_140C68490;
    return (unsigned int)-1073741801;
  }
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v16 = (a5 & 8) == 0;
  v98 = a5 & 8;
  v91 = AnyMultiplexedVm;
  v17 = !v16 + 3;
  LOBYTE(v9) = (a1 & 0xFFF) != 0;
  v18 = (a1 >> 12) + v9;
  v86 = 16 * v14;
  v19 = *(_QWORD *)(qword_140C67488 + 8LL * *((unsigned __int16 *)AnyMultiplexedVm + 87));
  v88 = v19;
  if ( (*(_DWORD *)(v83 + 56) & 0x420) != 0 )
  {
    goto LABEL_6;
  }
  v20 = MiReferenceDataSubsections(v83, a3, v18, &v84);
  v11 = v84;
  active = v20;
  if ( v20 < 0 )
  {
LABEL_80:
    v24 = (__int64 *)v83;
    goto LABEL_81;
  }
  v93 = 1;
  if ( v84 >= 3 )
  {
LABEL_6:
    v22 = MiReservePtes((__int64)&unk_140C68470, v86);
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
    PageTablesForLargeMap = MiGetPageTablesForLargeMap(v86, 9, v84, 0);
    BugCheckParameter1 = PageTablesForLargeMap;
    if ( !PageTablesForLargeMap )
    {
      ++dword_140C68490;
      active = -1073741670;
      v24 = (__int64 *)v83;
      v60 = 0;
      goto LABEL_88;
    }
    v13 = (__int64 *)(((PageTablesForLargeMap >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  }
  Pool = MiAllocatePool(64LL, 0x68uLL, 0x7756694Du);
  v24 = (__int64 *)v83;
  v10 = (unsigned __int64)Pool;
  if ( !Pool )
  {
    active = -1073741670;
    goto LABEL_81;
  }
  Pool[14] ^= (Pool[14] ^ (8 * v11)) & 0x18;
  v25 = MiControlAreaRequiresCharge(v83, v17);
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
        v28 = MiChargeCommit(v88, *(_QWORD *)(*v24 + 48), 0);
        v24 = (__int64 *)v83;
        if ( !v28 )
        {
          v19 = v88;
          v60 = 0;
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
            MiReleasePtes(&unk_140C68470, v13, (unsigned int)v86);
          }
          else
          {
            MiUnmapLargePages(BugCheckParameter1, v86 << 12, 9);
          }
LABEL_86:
          v24 = (__int64 *)v83;
          v60 = 0;
LABEL_87:
          if ( !v93 )
          {
LABEL_89:
            if ( v82 )
            {
              MiDereferencePerSessionProtos(v24, v85);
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
          LOBYTE(v60) = v11 < 3;
          MiDereferenceDataSubsections((__int64)v24, a3, v18, v60, v17 != 2);
          v24 = (__int64 *)v83;
          goto LABEL_89;
        }
      }
      if ( v26 == 2 )
      {
        v61 = 648;
        v89 = (unsigned int *)(v24 + 16);
        if ( !v98 )
        {
          v61 = 136;
        }
        active = MiReferenceActiveSubsection(v24 + 16, v61, 0x11u);
        if ( active < 0 )
        {
          v19 = v88;
          goto LABEL_80;
        }
      }
      goto LABEL_21;
    }
    v85 = -1;
    PerSessionProtos = MiCreatePerSessionProtos(v24, 0xFFFFFFFF);
    v24 = (__int64 *)v83;
    if ( PerSessionProtos >= 0 )
    {
      v82 = 1;
      goto LABEL_18;
    }
    v19 = v88;
    active = -1073741801;
LABEL_81:
    v60 = 0;
    goto LABEL_82;
  }
LABEL_21:
  v29 = BugCheckParameter1;
  *(_QWORD *)(v10 + 32) = v18 << 12;
  *(_QWORD *)(v10 + 48) = v89;
  *(_QWORD *)(v10 + 24) = *a3 >> 12;
  *(_QWORD *)(v10 + 40) = v12;
  *(_QWORD *)(v10 + 88) = v29 | 2;
  *(_DWORD *)(v10 + 96) = v85;
  *(_QWORD *)(v10 + 64) = MiReferenceFileObjectForMap(a2);
  CurrentThread = KeGetCurrentThread();
  if ( v84 || (v48 = v83, (*(_DWORD *)(v83 + 56) & 0x400) != 0) )
  {
    --CurrentThread->SpecialApcDisable;
    v32 = KeGetCurrentThread();
    v33 = 0LL;
    _disable();
    AbEntrySummary = v32->AbEntrySummary;
    if ( v32->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v30, (__int64)v32)) != 0 )
    {
      _BitScanForward(&v35, AbEntrySummary);
      v94 = v35;
      v32->AbEntrySummary = AbEntrySummary & ~(1 << v35);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v56 = *SchedulerAssist;
        do
        {
          v57 = v56;
          v56 = _InterlockedCompareExchange(SchedulerAssist, v56 & 0xFFDFFFFF, v56);
        }
        while ( v57 != v56 );
        if ( (v56 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      v33 = (__int64)(&v32[1].Process + 12 * v94);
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
      ExfAcquirePushLockExclusiveEx(&qword_140C68600, v33, &qword_140C68600);
    }
    if ( v33 )
    {
      *(_BYTE *)(v33 + 18) = 1;
    }
    v40 = (__int64)v91;
    SharedVm = (LONG *)MiGetSharedVm((__int64)v91);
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
    v48 = v83;
    if ( (*(_DWORD *)(v83 + 56) & 0x400) == 0 )
    {
      v92[0] = v83;
      MiManageSubsectionView(v92, (_QWORD *)(v10 + 72), 3);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C68600, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C68600);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C68600);
    v16 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v16 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v50, v49);
    }
  }
  else
  {
    v62 = (LONG *)((char *)&unk_140C68618 + 16 * (unsigned __int8)(v29 >> 30));
    v63 = ExAcquireSpinLockExclusive(v62 + 3);
    ++v62[2];
    v64 = 0;
    v65 = *(_QWORD **)v62;
    v66 = v63;
    if ( *(_QWORD *)v62 )
    {
      while ( 1 )
      {
        v67 = v65[11] & 0xFFFFFFFFFFFFF000uLL;
        if ( v29 >= v67 + v65[4] || v29 >= v67 )
        {
          v68 = (_QWORD *)v65[1];
          if ( !v68 )
          {
            v64 = 1;
            break;
          }
        }
        else
        {
          v68 = (_QWORD *)*v65;
          if ( !*v65 )
          {
            v64 = 0;
            break;
          }
        }
        v65 = v68;
      }
    }
    RtlAvlInsertNodeEx((unsigned __int64 *)v62, (unsigned __int64)v65, v64, v10);
    ExReleaseSpinLockExclusiveFromDpcLevel(v62 + 3);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v66 <= 0xFu
        && CurrentIrql >= 2u )
      {
        v70 = KeGetCurrentPrcb();
        v71 = v70->SchedulerAssist;
        v72 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v66 + 1));
        v16 = (v72 & v71[5]) == 0;
        v71[5] &= v72;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick(v70);
        }
      }
    }
    __writecr8(v66);
  }
  if ( (*(_DWORD *)(v10 + 56) & 1) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v48 + 92));
  }
  if ( v84 < 3 )
  {
    v73 = MiLargePageSizes[v84];
    v74 = 0LL;
    v75 = v29;
    v76 = *((_QWORD *)v89 + 1);
    v77 = v76 + 8 * v90;
    v78 = v76 + 8LL * v89[11];
    if ( v86 )
    {
      v80 = MiGetAnyMultiplexedVm(3);
      do
      {
        if ( v77 == v78 )
        {
          v89 = (unsigned int *)*((_QWORD *)v79 + 2);
          v77 = *((_QWORD *)v89 + 1);
          v78 = v77 + 8LL * v89[11];
        }
        v81 = MI_READ_PTE_LOCK_FREE(v77);
        MiMapWithLargePages((__int64)v80, v75, (v81 >> 12) & 0xFFFFFFFFFFLL, v73, v84, 4, 1);
        v79 = v89;
        v75 += v73 << 12;
        v77 += 8 * v73;
        v74 += v73;
      }
      while ( v74 < v86 );
      v29 = BugCheckParameter1;
    }
    active = 0;
    goto LABEL_53;
  }
  v51 = 0;
  if ( !v18 )
  {
    goto LABEL_52;
  }
  v52 = 0LL;
  do
  {
    v53 = ZeroPte;
    v54 = (unsigned __int64 *)&v13[v52];
    if ( !MiPteInShadowRange((unsigned __int64)v54) )
    {
      goto LABEL_49;
    }
    if ( !MiPteHasShadow() )
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (ZeroPte & 1) != 0 )
      {
        v53 = ZeroPte | 0x8000000000000000uLL;
      }
LABEL_49:
      *v54 = v53;
      goto LABEL_50;
    }
    if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
    {
      v53 = ZeroPte | 0x8000000000000000uLL;
    }
    *v54 = v53;
    MiWritePteShadow((__int64)v54);
LABEL_50:
    v52 = ++v51;
  }
  while ( v51 < v18 );
  v29 = BugCheckParameter1;
LABEL_52:
  active = MiAddMappedPtes(v13, v18, v48, a3, v85, 0);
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
