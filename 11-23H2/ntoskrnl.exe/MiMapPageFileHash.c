/*
 * XREFs of MiMapPageFileHash
 * Callers:
 *     MiGatherPagefilePages
 *     MiStoreUpdatePagefileHash
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiFreePageFileHashPfn
 *     MiGetAnyMultiplexedVm
 *     MiGetFileHashPage
 *     MiInitializePageColorBase
 *     MiInitializePfnForOtherProcess
 *     MiLockPageInline
 *     MiMakeValidPte
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReturnCommit
 *     MiSetPfnTbFlushStamp
 *     MiUpdatePageFileHighInPte
 *     MiWritePageFileHash
 *     MiWritePteShadow
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

void __fastcall MiMapPageFileHash(__int64 a1, __int64 a2, __int64 a3, int a4, unsigned int a5)
{
  int v5; // r14d
  __int64 v8; // r12
  char *AnyMultiplexedVm; // rax
  LONG *v10; // rbx
  KIRQL v11; // al
  __int64 v12; // rdi
  unsigned __int64 v13; // rsi
  __int16 v14; // dx
  unsigned int v15; // r13d
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // r14
  __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  char v20; // di
  int v21; // r15d
  __int64 v22; // rbx
  bool v23; // zf
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v27; // eax
  unsigned __int8 v28; // cl
  struct _KPRCB *v29; // r10
  _DWORD *v30; // r9
  int v31; // eax
  signed __int32 v32; // ecx
  __int64 FileHashPage; // rax
  ULONG_PTR v34; // r13
  __int64 v35; // r15
  unsigned __int8 v36; // bl
  unsigned __int64 v37; // rsi
  unsigned __int8 v38; // al
  struct _KPRCB *v39; // r10
  _DWORD *v40; // r9
  int v41; // eax
  __int64 v42; // r8
  __int64 v43; // r9
  unsigned __int8 v44; // al
  struct _KPRCB *v45; // r10
  int v46; // eax
  __int64 v47; // rbx
  unsigned __int64 v48; // r8
  struct _KPRCB *v49; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v51; // eax
  unsigned int v52; // eax
  __int64 v53; // rax
  unsigned __int64 v54; // rdi
  unsigned __int64 v55; // rdi
  __int64 v56; // rdx
  char v57; // di
  int v58; // r15d
  __int64 v59; // rbx
  bool v60; // zf
  unsigned __int8 v61; // cl
  struct _KPRCB *v62; // r10
  _DWORD *v63; // r9
  int v64; // eax
  int v65; // r14d
  __int64 v66; // rax
  char v67; // si
  __int64 v68; // rbx
  int v69; // eax
  char v70; // di
  int v71; // esi
  __int64 v72; // rbx
  bool v73; // zf
  unsigned int v74; // eax
  unsigned __int8 v75; // al
  unsigned __int8 v76; // bl
  struct _KPRCB *v77; // r10
  _DWORD *v78; // r9
  int v79; // eax
  signed __int32 v80[8]; // [rsp+0h] [rbp-60h] BYREF
  unsigned __int8 v81; // [rsp+30h] [rbp-30h]
  int v82; // [rsp+34h] [rbp-2Ch]
  unsigned int v83; // [rsp+38h] [rbp-28h]
  unsigned __int64 updated; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v85; // [rsp+48h] [rbp-18h]
  __int128 v86; // [rsp+50h] [rbp-10h] BYREF
  int v89; // [rsp+B8h] [rbp+58h]

  v89 = a4;
  v23 = *(_QWORD *)(a1 + 216) == 0LL;
  v86 = 0LL;
  v5 = a4;
  v8 = a1;
  if ( !v23 )
  {
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(3);
    MiInitializePageColorBase((__int64)AnyMultiplexedVm, 0, (__int64)&v86);
    if ( (*(_BYTE *)(a2 + 10) & 5) == 0 )
    {
      MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0xC0000010);
    }
    v85 = (_QWORD *)(a2 + 8 * (a3 + 6));
    v10 = (LONG *)(v8 + 232);
    while ( 1 )
    {
      v11 = ExAcquireSpinLockExclusive(v10);
      v12 = *(_QWORD *)(v8 + 216);
      v13 = v11;
      v14 = v12 + dword_140C6970C * v5;
      v15 = a5;
      v16 = (((v12 + (unsigned __int64)(unsigned int)(dword_140C6970C * v5)) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      if ( (4096 - (v14 & 0xFFFu)) / dword_140C6970C <= a5 )
      {
        v15 = (4096 - (v14 & 0xFFFu)) / dword_140C6970C;
      }
      v83 = v15;
      updated = MI_READ_PTE_LOCK_FREE(v16);
      if ( (updated & 1) != 0 )
      {
        v17 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&updated) >> 12) & 0xFFFFFFFFFFLL)
            - 0x220000000000LL;
        v18 = *(_QWORD *)(v17 + 16);
        v19 = v18;
        if ( qword_140C65C00 && (v18 & 0x10) == 0 )
        {
          v19 = v18 & ~qword_140C65C00;
        }
        updated = MiUpdatePageFileHighInPte(v18, v15 + HIDWORD(v19));
        v20 = updated;
        v21 = 0;
        v22 = updated;
        if ( MiPteInShadowRange(v17 + 16) )
        {
          if ( MiPteHasShadow() )
          {
            v21 = 1;
            if ( !HIBYTE(word_140C66DBC) )
            {
              v23 = (v20 & 1) == 0;
LABEL_17:
              if ( !v23 )
              {
                v22 |= 0x8000000000000000uLL;
              }
            }
          }
          else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
          {
            v23 = (v20 & 1) == 0;
            goto LABEL_17;
          }
        }
        *(_QWORD *)(v17 + 16) = v22;
        if ( v21 )
        {
          MiWritePteShadow(v17 + 16, v22);
        }
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v8 + 232));
        if ( (_DWORD)KiIrqlFlags )
        {
          CurrentIrql = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
            && CurrentIrql <= 0xFu
            && (unsigned __int8)v13 <= 0xFu
            && CurrentIrql >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = CurrentPrcb->SchedulerAssist;
            v27 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v13 + 1));
            v23 = (v27 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v27;
            if ( v23 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(v13);
        goto LABEL_129;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(v10);
      if ( (_DWORD)KiIrqlFlags )
      {
        v28 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && (unsigned __int8)v13 <= 0xFu && v28 >= 2u )
        {
          v29 = KeGetCurrentPrcb();
          v30 = v29->SchedulerAssist;
          v31 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v13 + 1));
          v23 = (v31 & v30[5]) == 0;
          v30[5] &= v31;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v29);
          }
        }
      }
      __writecr8(v13);
      v32 = _InterlockedExchangeAdd((volatile signed __int32 *)v86, 1u);
      FileHashPage = MiGetFileHashPage(v8, DWORD2(v86) & (unsigned int)v32 | HIDWORD(v86));
      v34 = FileHashPage;
      if ( FileHashPage == -1 )
      {
        v35 = 0LL;
        v36 = 17;
      }
      else
      {
        v35 = 48 * FileHashPage - 0x220000000000LL;
        _InterlockedOr(v80, 0);
        MiSetPfnTbFlushStamp(v35, KiTbFlushTimeStamp, 0);
        updated = MI_READ_PTE_LOCK_FREE(((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        MiInitializePfnForOtherProcess(v34, v16, (updated >> 12) & 0xFFFFFFFFFFLL, 2560);
        v36 = MiLockPageInline(v35);
      }
      v81 = v36;
      v37 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 232));
      if ( v12 == *(_QWORD *)(v8 + 216) )
      {
        v53 = MI_READ_PTE_LOCK_FREE(v16);
        v54 = v53;
        if ( qword_140C65C00 )
        {
          if ( (v53 & 0x10) != 0 )
          {
            v54 = v53 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v54 = v53 & ~qword_140C65C00;
          }
        }
        v55 = HIDWORD(v54);
        v56 = (unsigned int)v55 + v83;
        if ( v34 == -1LL )
        {
          updated = MiUpdatePageFileHighInPte(v53, v56);
          v57 = updated;
          v58 = 0;
          v59 = updated;
          if ( MiPteInShadowRange(v16) )
          {
            if ( MiPteHasShadow() )
            {
              v58 = 1;
              if ( !HIBYTE(word_140C66DBC) )
              {
                v60 = (v57 & 1) == 0;
LABEL_83:
                if ( !v60 )
                {
                  v59 |= 0x8000000000000000uLL;
                }
              }
            }
            else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
            {
              v60 = (v57 & 1) == 0;
              goto LABEL_83;
            }
          }
          *(_QWORD *)v16 = v59;
          if ( v58 )
          {
            MiWritePteShadow(v16, v59);
          }
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v8 + 232));
          if ( (_DWORD)KiIrqlFlags )
          {
            v61 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v61 <= 0xFu && (unsigned __int8)v37 <= 0xFu && v61 >= 2u )
            {
              v62 = KeGetCurrentPrcb();
              v63 = v62->SchedulerAssist;
              v64 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v37 + 1));
              v23 = (v64 & v63[5]) == 0;
              v63[5] &= v64;
              if ( v23 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v62);
              }
            }
          }
          __writecr8(v37);
          v15 = v83;
          v65 = v89;
LABEL_130:
          v5 = v15 + v65;
          v89 = v5;
          v52 = a5 - v15;
          v85 += v15;
          a5 -= v15;
          goto LABEL_68;
        }
        updated = *(_QWORD *)(v35 + 16);
        v66 = MiUpdatePageFileHighInPte(updated, v56);
        v82 = 0;
        v67 = v66;
        v68 = v66;
        if ( MiPteInShadowRange(v35 + 16) )
        {
          if ( MiPteHasShadow() )
          {
            v69 = 1;
            if ( !HIBYTE(word_140C66DBC) && (v67 & 1) != 0 )
            {
              v68 |= 0x8000000000000000uLL;
            }
LABEL_104:
            *(_QWORD *)(v35 + 16) = v68;
            if ( v69 )
            {
              MiWritePteShadow(v35 + 16, v68);
            }
            if ( (_DWORD)v55 )
            {
              *(_BYTE *)(v35 + 34) &= ~0x10u;
            }
            updated = MiMakeValidPte(v16, v34, -1610612732);
            v70 = updated;
            v71 = 0;
            v72 = updated;
            if ( MiPteInShadowRange(v16) )
            {
              if ( MiPteHasShadow() )
              {
                v71 = 1;
                if ( !HIBYTE(word_140C66DBC) )
                {
                  v73 = (v70 & 1) == 0;
LABEL_114:
                  if ( !v73 )
                  {
                    v72 |= 0x8000000000000000uLL;
                  }
                }
              }
              else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
              {
                v73 = (v70 & 1) == 0;
                goto LABEL_114;
              }
            }
            *(_QWORD *)v16 = v72;
            if ( v71 )
            {
              MiWritePteShadow(v16, v72);
            }
            v8 = a1;
            v74 = ++*(_DWORD *)(a1 + 208);
            if ( v74 > *(_DWORD *)(a1 + 212) )
            {
              *(_DWORD *)(a1 + 212) = v74;
            }
            ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 232));
            _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( (_DWORD)KiIrqlFlags
              && (v75 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
              && v75 <= 0xFu )
            {
              v76 = v81;
              if ( v81 <= 0xFu && v75 >= 2u )
              {
                v77 = KeGetCurrentPrcb();
                v78 = v77->SchedulerAssist;
                v79 = ~(unsigned __int16)(-1LL << (v81 + 1));
                v23 = (v79 & v78[5]) == 0;
                v78[5] &= v79;
                if ( v23 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v77);
                }
              }
            }
            else
            {
              v76 = v81;
            }
            __writecr8(v76);
            v15 = v83;
LABEL_129:
            v65 = v89;
            MiWritePageFileHash(v8, v85, v89, v15);
            goto LABEL_130;
          }
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (v67 & 1) != 0 )
          {
            v68 |= 0x8000000000000000uLL;
          }
        }
        v69 = v82;
        goto LABEL_104;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v8 + 232));
      if ( (_DWORD)KiIrqlFlags )
      {
        v38 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v38 <= 0xFu && (unsigned __int8)v37 <= 0xFu && v38 >= 2u )
        {
          v39 = KeGetCurrentPrcb();
          v40 = v39->SchedulerAssist;
          v41 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v37 + 1));
          v23 = (v41 & v40[5]) == 0;
          v40[5] &= v41;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v39);
          }
        }
      }
      __writecr8(v37);
      if ( v34 != -1LL )
      {
        break;
      }
LABEL_67:
      v52 = a5;
      v5 = v89;
LABEL_68:
      v10 = (LONG *)(v8 + 232);
      if ( !v52 )
      {
        if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
        {
          MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
        }
        return;
      }
    }
    MiFreePageFileHashPfn(v34);
    _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_DWORD)KiIrqlFlags )
    {
      v44 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v44 <= 0xFu && v36 <= 0xFu && v44 >= 2u )
      {
        v45 = KeGetCurrentPrcb();
        v43 = (__int64)v45->SchedulerAssist;
        v46 = ~(unsigned __int16)(-1LL << (v36 + 1));
        v23 = (v46 & *(_DWORD *)(v43 + 20)) == 0;
        v42 = (unsigned int)v46 & *(_DWORD *)(v43 + 20);
        *(_DWORD *)(v43 + 20) = v42;
        if ( v23 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v45);
        }
      }
    }
    __writecr8(v36);
    v47 = *(_QWORD *)(v8 + 248);
    MiReturnCommit(v47, 1uLL, v42, v43);
    v48 = 1LL;
    if ( (unsigned __int16 *)v47 != MiSystemPartition )
    {
      goto LABEL_65;
    }
    v49 = KeGetCurrentPrcb();
    CachedResidentAvailable = (int)v49->CachedResidentAvailable;
    if ( (_DWORD)CachedResidentAvailable == -1 )
    {
      goto LABEL_65;
    }
    if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
    {
      do
      {
        v51 = _InterlockedCompareExchange(
                (volatile signed __int32 *)&v49->CachedResidentAvailable,
                CachedResidentAvailable + 1,
                CachedResidentAvailable);
        v23 = (_DWORD)CachedResidentAvailable == v51;
        LODWORD(CachedResidentAvailable) = v51;
        if ( v23 )
        {
          goto LABEL_66;
        }
      }
      while ( v51 != -1 && (unsigned __int64)(v51 + 1LL) <= 0x100 );
    }
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&v49->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v48 = (int)CachedResidentAvailable - 192 + 1LL;
    }
    if ( v48 )
    {
LABEL_65:
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v47 + 17280), v48);
    }
LABEL_66:
    _InterlockedDecrement64(&qword_140C6A2E8);
    goto LABEL_67;
  }
}
