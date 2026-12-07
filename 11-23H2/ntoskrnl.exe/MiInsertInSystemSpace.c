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
  __int64 v21; // r8
  __int64 v22; // r9
  int active; // ebx
  __int64 v24; // rax
  _DWORD *Pool; // rax
  __int64 *v26; // r11
  int v27; // eax
  int v28; // ebx
  int v29; // eax
  int v30; // eax
  ULONG_PTR v31; // r12
  __int64 v32; // rcx
  struct _KTHREAD *CurrentThread; // r15
  struct _KTHREAD *v34; // rsi
  __int64 v35; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v37; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  __int64 v42; // r13
  LONG *SharedVm; // rbx
  KIRQL v44; // al
  bool v45; // r8
  unsigned __int8 v46; // si
  _QWORD *v47; // r10
  unsigned __int64 v48; // rdx
  _QWORD *v49; // rax
  __int64 v50; // r13
  __int64 v51; // rdx
  __int64 v52; // rcx
  unsigned int v53; // edi
  __int64 v54; // rax
  unsigned __int64 v55; // rbx
  unsigned __int64 *v56; // rsi
  signed __int32 v58; // eax
  signed __int32 v59; // ett
  int PerSessionProtos; // eax
  ULONG_PTR PageTablesForLargeMap; // rax
  int v62; // ecx
  int v63; // edx
  LONG *v64; // rbx
  KIRQL v65; // al
  bool v66; // r8
  _QWORD *v67; // rdx
  unsigned __int64 v68; // rsi
  unsigned __int64 v69; // r8
  _QWORD *v70; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v72; // r10
  _DWORD *v73; // r9
  int v74; // edx
  unsigned __int64 v75; // rdi
  unsigned __int64 v76; // r14
  unsigned __int64 v77; // rbp
  __int64 v78; // rdx
  unsigned __int64 v79; // rbx
  unsigned __int64 v80; // r15
  unsigned int *v81; // r8
  char *v82; // r12
  unsigned __int64 v83; // rax
  char v84; // [rsp+40h] [rbp-138h]
  unsigned __int64 v85; // [rsp+48h] [rbp-130h]
  unsigned int v86; // [rsp+50h] [rbp-128h] BYREF
  unsigned int v87; // [rsp+54h] [rbp-124h]
  unsigned __int64 v88; // [rsp+58h] [rbp-120h]
  ULONG_PTR BugCheckParameter1; // [rsp+60h] [rbp-118h]
  __int64 v90; // [rsp+68h] [rbp-110h]
  unsigned int *v91; // [rsp+70h] [rbp-108h]
  unsigned __int64 v92; // [rsp+78h] [rbp-100h] BYREF
  char *v93; // [rsp+80h] [rbp-F8h]
  __int64 v94[29]; // [rsp+90h] [rbp-E8h] BYREF
  char v95; // [rsp+180h] [rbp+8h]
  unsigned int v96; // [rsp+180h] [rbp+8h]
  __int64 v100; // [rsp+1A0h] [rbp+28h]

  v9 = 0LL;
  v92 = 0LL;
  memset(v94, 0, 0x98uLL);
  v10 = 0LL;
  v11 = 3;
  BugCheckParameter1 = 0LL;
  v87 = 0x7FFFF;
  v12 = 0LL;
  v95 = 0;
  *a6 = 0LL;
  v13 = 0LL;
  v84 = 0;
  v86 = 3;
  v85 = MiSectionControlArea(a2);
  v14 = (a1 >> 16) + ((_WORD)a1 != 0);
  if ( v14 >= 0x10000 )
  {
    ++dword_140C68490;
    return (unsigned int)-1073741793;
  }
  v91 = MiOffsetToProtos(v85, *a3, &v92);
  if ( !v91 )
  {
    ++dword_140C68490;
    return (unsigned int)-1073741801;
  }
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1);
  v16 = (a5 & 8) == 0;
  v100 = a5 & 8;
  v93 = AnyMultiplexedVm;
  v17 = !v16 + 3;
  LOBYTE(v9) = (a1 & 0xFFF) != 0;
  v18 = (a1 >> 12) + v9;
  v88 = 16 * v14;
  v19 = *(_QWORD *)(qword_140C67488 + 8LL * *((unsigned __int16 *)AnyMultiplexedVm + 87));
  v90 = v19;
  if ( (*(_DWORD *)(v85 + 56) & 0x420) != 0 )
  {
    goto LABEL_6;
  }
  v20 = MiReferenceDataSubsections(v85, a3, v18, &v86);
  v11 = v86;
  active = v20;
  if ( v20 < 0 )
  {
LABEL_80:
    v26 = (__int64 *)v85;
    goto LABEL_81;
  }
  v95 = 1;
  if ( v86 >= 3 )
  {
LABEL_6:
    v24 = MiReservePtes((__int64)&unk_140C68470, v88);
    v13 = (__int64 *)v24;
    if ( !v24 )
    {
      ++dword_140C68490;
      active = -1073741670;
      goto LABEL_86;
    }
    BugCheckParameter1 = v24 << 25 >> 16;
  }
  else
  {
    PageTablesForLargeMap = MiGetPageTablesForLargeMap(v88, 9, v86, 0);
    BugCheckParameter1 = PageTablesForLargeMap;
    if ( !PageTablesForLargeMap )
    {
      ++dword_140C68490;
      active = -1073741670;
      v26 = (__int64 *)v85;
      v62 = 0;
      goto LABEL_88;
    }
    v13 = (__int64 *)(((PageTablesForLargeMap >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  }
  Pool = MiAllocatePool(64LL, 0x68uLL, 0x7756694Du);
  v26 = (__int64 *)v85;
  v10 = (unsigned __int64)Pool;
  if ( !Pool )
  {
    active = -1073741670;
    goto LABEL_81;
  }
  Pool[14] ^= (Pool[14] ^ (8 * v11)) & 0x18;
  v27 = MiControlAreaRequiresCharge(v85, v17);
  v28 = v27;
  if ( !v27 )
  {
    active = -1073740277;
    goto LABEL_81;
  }
  if ( v27 == 2 )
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
  v29 = *((_DWORD *)v26 + 14);
  if ( (v29 & 0x20) != 0 )
  {
    if ( (v29 & 0x8000000) == 0 )
    {
LABEL_18:
      v12 = *(_QWORD *)(*v26 + 48);
      if ( v12 )
      {
        v30 = MiChargeCommit(v90, *(_QWORD *)(*v26 + 48), 0LL, v22);
        v26 = (__int64 *)v85;
        if ( !v30 )
        {
          v19 = v90;
          v62 = 0;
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
            MiReleasePtes(&unk_140C68470, v13, (unsigned int)v88);
          }
          else
          {
            MiUnmapLargePages(BugCheckParameter1, v88 << 12, 9);
          }
LABEL_86:
          v26 = (__int64 *)v85;
          v62 = 0;
LABEL_87:
          if ( !v95 )
          {
LABEL_89:
            if ( v84 )
            {
              MiDereferencePerSessionProtos(v26, v87);
            }
            if ( v12 )
            {
              MiReturnCommit(v19, v12, v21, v22);
            }
            if ( v10 )
            {
              ExFreePoolWithTag((PVOID)v10, 0);
            }
            return (unsigned int)active;
          }
LABEL_88:
          LOBYTE(v62) = v11 < 3;
          MiDereferenceDataSubsections((__int64)v26, a3, v18, v62, v17 != 2);
          v26 = (__int64 *)v85;
          goto LABEL_89;
        }
      }
      if ( v28 == 2 )
      {
        v63 = 648;
        v91 = (unsigned int *)(v26 + 16);
        if ( !v100 )
        {
          v63 = 136;
        }
        active = MiReferenceActiveSubsection(v26 + 16, v63, 0x11u);
        if ( active < 0 )
        {
          v19 = v90;
          goto LABEL_80;
        }
      }
      goto LABEL_21;
    }
    v87 = -1;
    PerSessionProtos = MiCreatePerSessionProtos(v26, 0xFFFFFFFF);
    v26 = (__int64 *)v85;
    if ( PerSessionProtos >= 0 )
    {
      v84 = 1;
      goto LABEL_18;
    }
    v19 = v90;
    active = -1073741801;
LABEL_81:
    v62 = 0;
    goto LABEL_82;
  }
LABEL_21:
  v31 = BugCheckParameter1;
  *(_QWORD *)(v10 + 32) = v18 << 12;
  *(_QWORD *)(v10 + 48) = v91;
  *(_QWORD *)(v10 + 24) = *a3 >> 12;
  *(_QWORD *)(v10 + 40) = v12;
  *(_QWORD *)(v10 + 88) = v31 | 2;
  *(_DWORD *)(v10 + 96) = v87;
  *(_QWORD *)(v10 + 64) = MiReferenceFileObjectForMap(a2);
  CurrentThread = KeGetCurrentThread();
  if ( v86 || (v50 = v85, (*(_DWORD *)(v85 + 56) & 0x400) != 0) )
  {
    --CurrentThread->SpecialApcDisable;
    v34 = KeGetCurrentThread();
    v35 = 0LL;
    _disable();
    AbEntrySummary = v34->AbEntrySummary;
    if ( v34->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v32, (__int64)v34)) != 0 )
    {
      _BitScanForward(&v37, AbEntrySummary);
      v96 = v37;
      v34->AbEntrySummary = AbEntrySummary & ~(1 << v37);
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v58 = *SchedulerAssist;
        do
        {
          v59 = v58;
          v58 = _InterlockedCompareExchange(SchedulerAssist, v58 & 0xFFDFFFFF, v58);
        }
        while ( v59 != v58 );
        if ( (v58 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
      _enable();
      v35 = (__int64)(&v34[1].Process + 12 * v96);
      if ( (unsigned __int64)&qword_140C68600 - qword_140C65AA8 < 0x8000000000LL )
      {
        SessionId = MmGetSessionIdEx((__int64)v34->ApcState.Process);
      }
      else
      {
        SessionId = -1;
      }
      *(_DWORD *)(v35 + 8) = SessionId;
      *(_QWORD *)v35 = (unsigned __int64)&qword_140C68600 & 0x7FFFFFFFFFFFFFFCLL;
    }
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140C68600, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140C68600, v35, &qword_140C68600);
    }
    if ( v35 )
    {
      *(_BYTE *)(v35 + 18) = 1;
    }
    v42 = (__int64)v93;
    SharedVm = (LONG *)MiGetSharedVm((__int64)v93);
    v44 = ExAcquireSpinLockExclusive(SharedVm);
    SharedVm[1] = 0;
    v45 = 0;
    ++dword_140C68610;
    v46 = v44;
    v47 = P;
    if ( P )
    {
      while ( 1 )
      {
        v48 = v47[11] & 0xFFFFFFFFFFFFF000uLL;
        if ( v31 < v48 + v47[4] && v31 < v48 )
        {
          v49 = (_QWORD *)*v47;
          if ( !*v47 )
          {
            break;
          }
        }
        else
        {
          v49 = (_QWORD *)v47[1];
          if ( !v49 )
          {
            v45 = 1;
            break;
          }
        }
        v47 = v49;
      }
    }
    RtlAvlInsertNodeEx((unsigned __int64 *)&P, (unsigned __int64)v47, v45, v10);
    MiUnlockWorkingSetExclusive(v42, v46);
    v50 = v85;
    if ( (*(_DWORD *)(v85 + 56) & 0x400) == 0 )
    {
      v94[0] = v85;
      MiManageSubsectionView(v94, (_QWORD *)(v10 + 72), 3);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C68600, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C68600);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140C68600);
    v16 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v16 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v52, v51);
    }
  }
  else
  {
    v64 = (LONG *)((char *)&unk_140C68618 + 16 * (unsigned __int8)(v31 >> 30));
    v65 = ExAcquireSpinLockExclusive(v64 + 3);
    ++v64[2];
    v66 = 0;
    v67 = *(_QWORD **)v64;
    v68 = v65;
    if ( *(_QWORD *)v64 )
    {
      while ( 1 )
      {
        v69 = v67[11] & 0xFFFFFFFFFFFFF000uLL;
        if ( v31 >= v69 + v67[4] || v31 >= v69 )
        {
          v70 = (_QWORD *)v67[1];
          if ( !v70 )
          {
            v66 = 1;
            break;
          }
        }
        else
        {
          v70 = (_QWORD *)*v67;
          if ( !*v67 )
          {
            v66 = 0;
            break;
          }
        }
        v67 = v70;
      }
    }
    RtlAvlInsertNodeEx((unsigned __int64 *)v64, (unsigned __int64)v67, v66, v10);
    ExReleaseSpinLockExclusiveFromDpcLevel(v64 + 3);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v68 <= 0xFu
        && CurrentIrql >= 2u )
      {
        v72 = KeGetCurrentPrcb();
        v73 = v72->SchedulerAssist;
        v74 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v68 + 1));
        v16 = (v74 & v73[5]) == 0;
        v73[5] &= v74;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick(v72);
        }
      }
    }
    __writecr8(v68);
  }
  if ( (*(_DWORD *)(v10 + 56) & 1) != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v50 + 92));
  }
  if ( v86 < 3 )
  {
    v75 = MiLargePageSizes[v86];
    v76 = 0LL;
    v77 = v31;
    v78 = *((_QWORD *)v91 + 1);
    v79 = v78 + 8 * v92;
    v80 = v78 + 8LL * v91[11];
    if ( v88 )
    {
      v82 = MiGetAnyMultiplexedVm(3);
      do
      {
        if ( v79 == v80 )
        {
          v91 = (unsigned int *)*((_QWORD *)v81 + 2);
          v79 = *((_QWORD *)v91 + 1);
          v80 = v79 + 8LL * v91[11];
        }
        v83 = MI_READ_PTE_LOCK_FREE(v79);
        MiMapWithLargePages((__int64)v82, v77, (v83 >> 12) & 0xFFFFFFFFFFLL, v75, v86, 4, 1);
        v81 = v91;
        v77 += v75 << 12;
        v79 += 8 * v75;
        v76 += v75;
      }
      while ( v76 < v88 );
      v31 = BugCheckParameter1;
    }
    active = 0;
    goto LABEL_53;
  }
  v53 = 0;
  if ( !v18 )
  {
    goto LABEL_52;
  }
  v54 = 0LL;
  do
  {
    v55 = ZeroPte;
    v56 = (unsigned __int64 *)&v13[v54];
    if ( !MiPteInShadowRange((unsigned __int64)v56) )
    {
      goto LABEL_49;
    }
    if ( !MiPteHasShadow() )
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
        && (ZeroPte & 1) != 0 )
      {
        v55 = ZeroPte | 0x8000000000000000uLL;
      }
LABEL_49:
      *v56 = v55;
      goto LABEL_50;
    }
    if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
    {
      v55 = ZeroPte | 0x8000000000000000uLL;
    }
    *v56 = v55;
    MiWritePteShadow((__int64)v56, v55);
LABEL_50:
    v54 = ++v53;
  }
  while ( v53 < v18 );
  v31 = BugCheckParameter1;
LABEL_52:
  active = MiAddMappedPtes(v13, v18, v50, a3, v87, 0);
  if ( active < 0 )
  {
    ++dword_140C68490;
    MiRemoveFromSystemSpace(v31, 0);
  }
  else
  {
LABEL_53:
    *a6 = v31;
  }
  return (unsigned int)active;
}
