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
  unsigned __int64 v22; // rbx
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
  unsigned __int8 v42; // al
  struct _KPRCB *v43; // r10
  _DWORD *v44; // r9
  int v45; // eax
  __int64 v46; // rbx
  unsigned __int64 v47; // r8
  struct _KPRCB *v48; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v50; // eax
  unsigned int v51; // eax
  __int64 v52; // rax
  unsigned __int64 v53; // rdi
  unsigned __int64 v54; // rdi
  __int64 v55; // rdx
  char v56; // di
  int v57; // r15d
  unsigned __int64 v58; // rbx
  bool v59; // zf
  unsigned __int8 v60; // cl
  struct _KPRCB *v61; // r10
  _DWORD *v62; // r9
  int v63; // eax
  int v64; // r14d
  __int64 v65; // rax
  char v66; // si
  __int64 v67; // rbx
  int v68; // eax
  char v69; // di
  int v70; // esi
  unsigned __int64 v71; // rbx
  bool v72; // zf
  unsigned int v73; // eax
  unsigned __int8 v74; // al
  unsigned __int8 v75; // bl
  struct _KPRCB *v76; // r10
  _DWORD *v77; // r9
  int v78; // eax
  signed __int32 v79[8]; // [rsp+0h] [rbp-60h] BYREF
  unsigned __int8 v80; // [rsp+30h] [rbp-30h]
  int v81; // [rsp+34h] [rbp-2Ch]
  unsigned int v82; // [rsp+38h] [rbp-28h]
  unsigned __int64 updated; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v84; // [rsp+48h] [rbp-18h]
  __int128 v85; // [rsp+50h] [rbp-10h] BYREF
  int v88; // [rsp+B8h] [rbp+58h]

  v88 = a4;
  v23 = *(_QWORD *)(a1 + 216) == 0LL;
  v85 = 0LL;
  v5 = a4;
  v8 = a1;
  if ( !v23 )
  {
    AnyMultiplexedVm = MiGetAnyMultiplexedVm(3);
    MiInitializePageColorBase((__int64)AnyMultiplexedVm, 0, (__int64)&v85);
    if ( (*(_BYTE *)(a2 + 10) & 5) == 0 )
    {
      MmMapLockedPagesSpecifyCache((PMDL)a2, 0, MmCached, 0LL, 0, 0xC0000010);
    }
    v84 = (_QWORD *)(a2 + 8 * (a3 + 6));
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
      v82 = v15;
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
          MiWritePteShadow(v17 + 16);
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
      v32 = _InterlockedExchangeAdd((volatile signed __int32 *)v85, 1u);
      FileHashPage = MiGetFileHashPage(v8, DWORD2(v85) & (unsigned int)v32 | HIDWORD(v85));
      v34 = FileHashPage;
      if ( FileHashPage == -1 )
      {
        v35 = 0LL;
        v36 = 17;
      }
      else
      {
        v35 = 48 * FileHashPage - 0x220000000000LL;
        _InterlockedOr(v79, 0);
        MiSetPfnTbFlushStamp(v35, KiTbFlushTimeStamp, 0);
        updated = MI_READ_PTE_LOCK_FREE(((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        MiInitializePfnForOtherProcess(v34, v16, (updated >> 12) & 0xFFFFFFFFFFLL, 2560);
        v36 = MiLockPageInline(v35);
      }
      v80 = v36;
      v37 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 232));
      if ( v12 == *(_QWORD *)(v8 + 216) )
      {
        v52 = MI_READ_PTE_LOCK_FREE(v16);
        v53 = v52;
        if ( qword_140C65C00 )
        {
          if ( (v52 & 0x10) != 0 )
          {
            v53 = v52 & 0xFFFFFFFFFFFFFFEFuLL;
          }
          else
          {
            v53 = v52 & ~qword_140C65C00;
          }
        }
        v54 = HIDWORD(v53);
        v55 = (unsigned int)v54 + v82;
        if ( v34 == -1LL )
        {
          updated = MiUpdatePageFileHighInPte(v52, v55);
          v56 = updated;
          v57 = 0;
          v58 = updated;
          if ( MiPteInShadowRange(v16) )
          {
            if ( MiPteHasShadow() )
            {
              v57 = 1;
              if ( !HIBYTE(word_140C66DBC) )
              {
                v59 = (v56 & 1) == 0;
LABEL_83:
                if ( !v59 )
                {
                  v58 |= 0x8000000000000000uLL;
                }
              }
            }
            else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
            {
              v59 = (v56 & 1) == 0;
              goto LABEL_83;
            }
          }
          *(_QWORD *)v16 = v58;
          if ( v57 )
          {
            MiWritePteShadow(v16);
          }
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v8 + 232));
          if ( (_DWORD)KiIrqlFlags )
          {
            v60 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v60 <= 0xFu && (unsigned __int8)v37 <= 0xFu && v60 >= 2u )
            {
              v61 = KeGetCurrentPrcb();
              v62 = v61->SchedulerAssist;
              v63 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v37 + 1));
              v23 = (v63 & v62[5]) == 0;
              v62[5] &= v63;
              if ( v23 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v61);
              }
            }
          }
          __writecr8(v37);
          v15 = v82;
          v64 = v88;
LABEL_130:
          v5 = v15 + v64;
          v88 = v5;
          v51 = a5 - v15;
          v84 += v15;
          a5 -= v15;
          goto LABEL_68;
        }
        updated = *(_QWORD *)(v35 + 16);
        v65 = MiUpdatePageFileHighInPte(updated, v55);
        v81 = 0;
        v66 = v65;
        v67 = v65;
        if ( MiPteInShadowRange(v35 + 16) )
        {
          if ( MiPteHasShadow() )
          {
            v68 = 1;
            if ( !HIBYTE(word_140C66DBC) && (v66 & 1) != 0 )
            {
              v67 |= 0x8000000000000000uLL;
            }
LABEL_104:
            *(_QWORD *)(v35 + 16) = v67;
            if ( v68 )
            {
              MiWritePteShadow(v35 + 16);
            }
            if ( (_DWORD)v54 )
            {
              *(_BYTE *)(v35 + 34) &= ~0x10u;
            }
            updated = MiMakeValidPte(v16, v34, -1610612732);
            v69 = updated;
            v70 = 0;
            v71 = updated;
            if ( MiPteInShadowRange(v16) )
            {
              if ( MiPteHasShadow() )
              {
                v70 = 1;
                if ( !HIBYTE(word_140C66DBC) )
                {
                  v72 = (v69 & 1) == 0;
LABEL_114:
                  if ( !v72 )
                  {
                    v71 |= 0x8000000000000000uLL;
                  }
                }
              }
              else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0 )
              {
                v72 = (v69 & 1) == 0;
                goto LABEL_114;
              }
            }
            *(_QWORD *)v16 = v71;
            if ( v70 )
            {
              MiWritePteShadow(v16);
            }
            v8 = a1;
            v73 = ++*(_DWORD *)(a1 + 208);
            if ( v73 > *(_DWORD *)(a1 + 212) )
            {
              *(_DWORD *)(a1 + 212) = v73;
            }
            ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 232));
            _InterlockedAnd64((volatile signed __int64 *)(v35 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( (_DWORD)KiIrqlFlags
              && (v74 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
              && v74 <= 0xFu )
            {
              v75 = v80;
              if ( v80 <= 0xFu && v74 >= 2u )
              {
                v76 = KeGetCurrentPrcb();
                v77 = v76->SchedulerAssist;
                v78 = ~(unsigned __int16)(-1LL << (v80 + 1));
                v23 = (v78 & v77[5]) == 0;
                v77[5] &= v78;
                if ( v23 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v76);
                }
              }
            }
            else
            {
              v75 = v80;
            }
            __writecr8(v75);
            v15 = v82;
LABEL_129:
            v64 = v88;
            MiWritePageFileHash(v8, v84, v88, v15);
            goto LABEL_130;
          }
          if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
            && (v66 & 1) != 0 )
          {
            v67 |= 0x8000000000000000uLL;
          }
        }
        v68 = v81;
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
      v51 = a5;
      v5 = v88;
LABEL_68:
      v10 = (LONG *)(v8 + 232);
      if ( !v51 )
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
      v42 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v42 <= 0xFu && v36 <= 0xFu && v42 >= 2u )
      {
        v43 = KeGetCurrentPrcb();
        v44 = v43->SchedulerAssist;
        v45 = ~(unsigned __int16)(-1LL << (v36 + 1));
        v23 = (v45 & v44[5]) == 0;
        v44[5] &= v45;
        if ( v23 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v43);
        }
      }
    }
    __writecr8(v36);
    v46 = *(_QWORD *)(v8 + 248);
    MiReturnCommit(v46, 1uLL);
    v47 = 1LL;
    if ( (unsigned __int16 *)v46 != MiSystemPartition )
    {
      goto LABEL_65;
    }
    v48 = KeGetCurrentPrcb();
    CachedResidentAvailable = (int)v48->CachedResidentAvailable;
    if ( (_DWORD)CachedResidentAvailable == -1 )
    {
      goto LABEL_65;
    }
    if ( (unsigned __int64)(CachedResidentAvailable + 1) <= 0x100 )
    {
      do
      {
        v50 = _InterlockedCompareExchange(
                (volatile signed __int32 *)&v48->CachedResidentAvailable,
                CachedResidentAvailable + 1,
                CachedResidentAvailable);
        v23 = (_DWORD)CachedResidentAvailable == v50;
        LODWORD(CachedResidentAvailable) = v50;
        if ( v23 )
        {
          goto LABEL_66;
        }
      }
      while ( v50 != -1 && (unsigned __int64)(v50 + 1LL) <= 0x100 );
    }
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&v48->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v47 = (int)CachedResidentAvailable - 192 + 1LL;
    }
    if ( v47 )
    {
LABEL_65:
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v46 + 17280), v47);
    }
LABEL_66:
    _InterlockedDecrement64(&qword_140C6A2E8);
    goto LABEL_67;
  }
}
