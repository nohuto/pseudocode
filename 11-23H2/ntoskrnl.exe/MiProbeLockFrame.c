/*
 * XREFs of MiProbeLockFrame
 * Callers:
 *     MiProbeAndLockPacket
 *     MmProbeAndLockSelectedPages
 * Callees:
 *     ExAcquireRundownProtectionCacheAware
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiLockNonPagedPoolPte
 *     MiLockPageTablePage
 *     MiReferenceIoPages
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnCommit
 */

__int64 __fastcall MiProbeLockFrame(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  int v4; // eax
  __int64 v5; // rbx
  char v6; // dl
  unsigned __int16 v7; // ax
  __int64 v8; // rcx
  int v9; // r14d
  int v10; // r8d
  __int64 v11; // r9
  int v12; // eax
  char v13; // bp
  unsigned __int64 v14; // rdx
  void *v15; // rdi
  struct _KPRCB *v16; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v18; // ett
  char v19; // al
  unsigned __int8 v20; // di
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 result; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // rbx
  unsigned int v27; // eax
  __int64 v28; // r9
  __int64 v29; // rax
  unsigned __int8 v30; // bl
  unsigned __int8 v31; // cl
  struct _KPRCB *v32; // r10
  _DWORD *v33; // r8
  int v34; // eax
  bool v35; // zf
  unsigned __int8 v36; // cl
  struct _KPRCB *v37; // r10
  _DWORD *v38; // r8
  int v39; // eax
  unsigned __int8 v40; // bl
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v44; // eax
  unsigned __int8 v45; // [rsp+70h] [rbp+8h] BYREF
  int v46; // [rsp+80h] [rbp+18h] BYREF
  int v47; // [rsp+88h] [rbp+20h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  if ( v2 > qword_140C65C60 || !_bittest64((const signed __int64 *)(48 * v2 - 0x21FFFFFFFFD8LL), 0x36u) )
  {
    result = MiReferenceIoPages(0, v2, a2, 0, 0LL, 0LL);
    if ( (int)result >= 0 )
    {
      *(_WORD *)(*(_QWORD *)(a1 + 64) + 10LL) |= 0x800u;
      return 0LL;
    }
    else
    {
      ++dword_140C67FD0;
    }
    return result;
  }
  v4 = *(_DWORD *)(a1 + 72);
  v45 = 17;
  if ( (v4 & 0xF) != 4
    || (v26 = *(_QWORD *)(a1 + 8), (unsigned int)MI_IS_PHYSICAL_ADDRESS(v26))
    || (v29 = MiLockNonPagedPoolPte(((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, &v45),
        v5 = v29,
        v2 = 0xAAAAAAAAAAAAAAABuLL * ((v29 + 0x220000000000LL) >> 4),
        *(_QWORD *)(a1 + 136) = v2,
        !v29) )
  {
    v5 = 48 * v2 - 0x220000000000LL;
    v45 = 17;
    v46 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v46);
      }
      while ( *(__int64 *)(v5 + 24) < 0 );
    }
  }
  v6 = *(_BYTE *)(v5 + 34);
  if ( (v6 & 7u) <= 1 || (v7 = *(_WORD *)(v5 + 32)) == 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v40 = v45;
    if ( v45 != 17 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v45 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v40 = v45;
          v44 = ~(unsigned __int16)(-1LL << (v45 + 1));
          v35 = (v44 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v44;
          if ( v35 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v40);
    }
    ++dword_140C67FC4;
    return 3221225477LL;
  }
  if ( v7 >= 0x7FFFu )
  {
    goto LABEL_74;
  }
  v8 = *(_QWORD *)(v5 + 40);
  v9 = 1;
  v10 = 1;
  if ( (v8 & 0x10000000000LL) != 0 )
  {
LABEL_23:
    ++*(_WORD *)(v5 + 32);
    goto LABEL_26;
  }
  if ( (v8 & 0x20000000000000LL) == 0 )
  {
    v11 = *(_QWORD *)(v5 + 24) & 0x3FFFFFFFFFFFFFFFLL;
    if ( v7 == 1 )
    {
      if ( v11 || (v12 = 0, (v6 & 8) != 0) )
      {
        v12 = 1;
      }
      if ( v12 )
      {
        goto LABEL_14;
      }
    }
    else if ( v7 == 2 && v11 && (v6 & 8) != 0 )
    {
LABEL_14:
      v13 = 0;
      if ( v8 < 0 && (*(_DWORD *)(v5 + 16) & 0x400LL) != 0
        || (v14 = *(_QWORD *)(v5 + 8) | 0x8000000000000000uLL, v14 <= 0xFFFFF6BFFFFFFF78uLL)
        && v14 >= 0xFFFFF68000000000uLL
        && (*(_BYTE *)(v5 + 35) & 0x20) != 0 )
      {
        v13 = 1;
        v15 = *(void **)(qword_140C67488 + 8 * (((unsigned __int64)v8 >> 43) & 0x3FF));
        if ( !(unsigned int)MiChargeCommit((__int64)v15, 1uLL, 8uLL, v11) )
        {
          goto LABEL_74;
        }
      }
      else
      {
        v15 = *(void **)(qword_140C67488 + 8 * (((unsigned __int64)v8 >> 43) & 0x3FF));
      }
      if ( v15 == &MiSystemPartition )
      {
        v16 = KeGetCurrentPrcb();
        CachedResidentAvailable = v16->CachedResidentAvailable;
        while ( CachedResidentAvailable )
        {
          if ( CachedResidentAvailable == -1 )
          {
            break;
          }
          v18 = CachedResidentAvailable;
          CachedResidentAvailable = _InterlockedCompareExchange(
                                      (volatile signed __int32 *)&v16->CachedResidentAvailable,
                                      CachedResidentAvailable - 1,
                                      CachedResidentAvailable);
          if ( v18 == CachedResidentAvailable )
          {
            goto LABEL_23;
          }
        }
      }
      v27 = MiChargePartitionResidentAvailable((__int64)v15, 1uLL, 0LL);
      v10 = v27;
      if ( !v27 )
      {
        if ( v13 )
        {
          MiReturnCommit((__int64)v15, 1uLL, v27, v28);
        }
        goto LABEL_74;
      }
    }
    ++*(_WORD *)(v5 + 32);
    if ( v10 )
    {
      goto LABEL_26;
    }
LABEL_74:
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v30 = v45;
    if ( v45 != 17 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v31 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v31 <= 0xFu && v45 <= 0xFu && v31 >= 2u )
        {
          v32 = KeGetCurrentPrcb();
          v33 = v32->SchedulerAssist;
          v30 = v45;
          v34 = ~(unsigned __int16)(-1LL << (v45 + 1));
          v35 = (v34 & v33[5]) == 0;
          v33[5] &= v34;
          if ( v35 )
          {
            KiRemoveSystemWorkPriorityKick(v32);
          }
        }
      }
      __writecr8(v30);
    }
    ++dword_140C67FC8;
    return 3221225633LL;
  }
  ++*(_WORD *)(v5 + 32);
LABEL_26:
  if ( (*(_QWORD *)(v5 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0
    && (*(_QWORD *)(v5 + 16) & 4) != 0
    && (*(_QWORD *)(v5 + 16) & 0x400LL) == 0 )
  {
    *(_BYTE *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL)) + 715LL) = 1;
  }
  v19 = *(_BYTE *)(v5 + 34);
  if ( (v19 & 0x20) != 0 && (v19 & 8) == 0 && (*(_QWORD *)(v5 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)v5 + 232LL));
  }
  _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v20 = v45;
  if ( v45 != 17 )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v36 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v36 <= 0xFu && v45 <= 0xFu && v36 >= 2u )
      {
        v37 = KeGetCurrentPrcb();
        v38 = v37->SchedulerAssist;
        v20 = v45;
        v39 = ~(unsigned __int16)(-1LL << (v45 + 1));
        v35 = (v39 & v38[5]) == 0;
        v38[5] &= v39;
        if ( v35 )
        {
          KiRemoveSystemWorkPriorityKick(v37);
        }
      }
    }
    __writecr8(v20);
  }
  if ( (*(_DWORD *)(a1 + 72) & 0xF) == 1 )
  {
    v21 = *(_QWORD *)(v5 + 40);
    if ( (v21 & 0x10000000000LL) == 0 && (((unsigned __int64)v21 >> 60) & 7) != 1 )
    {
      v22 = v21 & 0xFFFFFFFFFFLL;
      if ( (v21 & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL && *(_QWORD *)(a1 + 144) != v22 )
      {
        if ( v21 < 0 )
        {
          v24 = v5;
        }
        else
        {
          v24 = 48 * v22 - 0x220000000000LL;
          v9 = 2;
        }
        if ( !(unsigned int)MiLockPageTablePage(v24, v9) )
        {
          v47 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v47);
            }
            while ( *(__int64 *)(v5 + 24) < 0 );
          }
          MiRemoveLockedPageChargeAndDecRef(v5);
          _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          ++dword_140C67FCC;
          return 3221225633LL;
        }
        if ( (*(_DWORD *)(a1 + 72) & 0x40) == 0 )
        {
          *(_QWORD *)(a1 + 144) = *(_QWORD *)(v5 + 40) & 0xFFFFFFFFFFLL;
        }
        *(_WORD *)(*(_QWORD *)(a1 + 64) + 10LL) |= 0x100u;
      }
    }
  }
  if ( *(char *)(*(_QWORD *)(a1 + 64) + 10LL) < 0 && *(__int64 *)(v5 + 40) < 0 )
  {
    v25 = *(_QWORD *)(v5 + 16);
    if ( (v25 & 0x400) != 0 )
    {
      if ( qword_140C65C00 && (v25 & 0x10) == 0 )
      {
        v25 &= ~qword_140C65C00;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v25 >> 16) + 112LL));
    }
  }
  if ( ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FF) != 0 )
  {
    ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(qword_140C67488
                                                                                    + 8
                                                                                    * ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL))
                                                                        + 2432LL));
  }
  return 0LL;
}
