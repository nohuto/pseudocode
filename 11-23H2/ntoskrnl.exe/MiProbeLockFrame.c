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
  __int64 v10; // r9
  int v11; // eax
  char v12; // bp
  unsigned __int64 v13; // rdx
  void *v14; // rdi
  struct _KPRCB *v15; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v17; // ett
  char v18; // al
  unsigned __int8 v19; // di
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 result; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int64 v25; // rbx
  __int64 v26; // rax
  unsigned __int8 v27; // bl
  unsigned __int8 v28; // cl
  struct _KPRCB *v29; // r10
  _DWORD *v30; // r8
  int v31; // eax
  bool v32; // zf
  unsigned __int8 v33; // cl
  struct _KPRCB *v34; // r10
  _DWORD *v35; // r8
  int v36; // eax
  unsigned __int8 v37; // bl
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v41; // eax
  unsigned __int8 v42; // [rsp+70h] [rbp+8h] BYREF
  int v43; // [rsp+80h] [rbp+18h] BYREF
  int v44; // [rsp+88h] [rbp+20h] BYREF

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
  v42 = 17;
  if ( (v4 & 0xF) != 4
    || (v25 = *(_QWORD *)(a1 + 8), (unsigned int)MI_IS_PHYSICAL_ADDRESS(v25))
    || (v26 = MiLockNonPagedPoolPte(((v25 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, &v42),
        v5 = v26,
        v2 = 0xAAAAAAAAAAAAAAABuLL * ((v26 + 0x220000000000LL) >> 4),
        *(_QWORD *)(a1 + 136) = v2,
        !v26) )
  {
    v5 = 48 * v2 - 0x220000000000LL;
    v42 = 17;
    v43 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v43);
      }
      while ( *(__int64 *)(v5 + 24) < 0 );
    }
  }
  v6 = *(_BYTE *)(v5 + 34);
  if ( (v6 & 7u) <= 1 || (v7 = *(_WORD *)(v5 + 32)) == 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v37 = v42;
    if ( v42 != 17 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v42 <= 0xFu && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v37 = v42;
          v41 = ~(unsigned __int16)(-1LL << (v42 + 1));
          v32 = (v41 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v41;
          if ( v32 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v37);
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
  if ( (v8 & 0x10000000000LL) != 0 )
  {
LABEL_23:
    ++*(_WORD *)(v5 + 32);
    goto LABEL_26;
  }
  if ( (v8 & 0x20000000000000LL) == 0 )
  {
    v10 = *(_QWORD *)(v5 + 24) & 0x3FFFFFFFFFFFFFFFLL;
    if ( v7 == 1 )
    {
      if ( v10 || (v11 = 0, (v6 & 8) != 0) )
      {
        v11 = 1;
      }
      if ( v11 )
      {
        goto LABEL_14;
      }
    }
    else if ( v7 == 2 && v10 && (v6 & 8) != 0 )
    {
LABEL_14:
      v12 = 0;
      if ( v8 >= 0 || (*(_DWORD *)(v5 + 16) & 0x400LL) == 0 )
      {
        v13 = *(_QWORD *)(v5 + 8) | 0x8000000000000000uLL;
        if ( v13 > 0xFFFFF6BFFFFFFF78uLL || v13 < 0xFFFFF68000000000uLL || (*(_BYTE *)(v5 + 35) & 0x20) == 0 )
        {
          v14 = *(void **)(qword_140C67488 + 8 * (((unsigned __int64)v8 >> 43) & 0x3FF));
LABEL_19:
          if ( v14 == &MiSystemPartition )
          {
            v15 = KeGetCurrentPrcb();
            CachedResidentAvailable = v15->CachedResidentAvailable;
            while ( CachedResidentAvailable )
            {
              if ( CachedResidentAvailable == -1 )
              {
                break;
              }
              v17 = CachedResidentAvailable;
              CachedResidentAvailable = _InterlockedCompareExchange(
                                          (volatile signed __int32 *)&v15->CachedResidentAvailable,
                                          CachedResidentAvailable - 1,
                                          CachedResidentAvailable);
              if ( v17 == CachedResidentAvailable )
              {
                goto LABEL_23;
              }
            }
          }
          if ( !(unsigned int)MiChargePartitionResidentAvailable((__int64)v14, 1uLL, 0LL) )
          {
            if ( v12 )
            {
              MiReturnCommit((__int64)v14, 1uLL);
            }
            goto LABEL_74;
          }
          goto LABEL_25;
        }
      }
      v12 = 1;
      v14 = *(void **)(qword_140C67488 + 8 * (((unsigned __int64)v8 >> 43) & 0x3FF));
      if ( (unsigned int)MiChargeCommit((__int64)v14, 1uLL, 8) )
      {
        goto LABEL_19;
      }
LABEL_74:
      _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      v27 = v42;
      if ( v42 != 17 )
      {
        if ( (_DWORD)KiIrqlFlags )
        {
          v28 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && v42 <= 0xFu && v28 >= 2u )
          {
            v29 = KeGetCurrentPrcb();
            v30 = v29->SchedulerAssist;
            v27 = v42;
            v31 = ~(unsigned __int16)(-1LL << (v42 + 1));
            v32 = (v31 & v30[5]) == 0;
            v30[5] &= v31;
            if ( v32 )
            {
              KiRemoveSystemWorkPriorityKick(v29);
            }
          }
        }
        __writecr8(v27);
      }
      ++dword_140C67FC8;
      return 3221225633LL;
    }
LABEL_25:
    ++*(_WORD *)(v5 + 32);
    goto LABEL_26;
  }
  ++*(_WORD *)(v5 + 32);
LABEL_26:
  if ( (*(_QWORD *)(v5 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0
    && (*(_QWORD *)(v5 + 16) & 4) != 0
    && (*(_QWORD *)(v5 + 16) & 0x400LL) == 0 )
  {
    *(_BYTE *)(*(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v5 + 40) >> 43) & 0x3FFLL)) + 715LL) = 1;
  }
  v18 = *(_BYTE *)(v5 + 34);
  if ( (v18 & 0x20) != 0 && (v18 & 8) == 0 && (*(_QWORD *)(v5 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)v5 + 232LL));
  }
  _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v19 = v42;
  if ( v42 != 17 )
  {
    if ( (_DWORD)KiIrqlFlags )
    {
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && v42 <= 0xFu && v33 >= 2u )
      {
        v34 = KeGetCurrentPrcb();
        v35 = v34->SchedulerAssist;
        v19 = v42;
        v36 = ~(unsigned __int16)(-1LL << (v42 + 1));
        v32 = (v36 & v35[5]) == 0;
        v35[5] &= v36;
        if ( v32 )
        {
          KiRemoveSystemWorkPriorityKick(v34);
        }
      }
    }
    __writecr8(v19);
  }
  if ( (*(_DWORD *)(a1 + 72) & 0xF) == 1 )
  {
    v20 = *(_QWORD *)(v5 + 40);
    if ( (v20 & 0x10000000000LL) == 0 && (((unsigned __int64)v20 >> 60) & 7) != 1 )
    {
      v21 = v20 & 0xFFFFFFFFFFLL;
      if ( (v20 & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL && *(_QWORD *)(a1 + 144) != v21 )
      {
        if ( v20 < 0 )
        {
          v23 = v5;
        }
        else
        {
          v23 = 48 * v21 - 0x220000000000LL;
          v9 = 2;
        }
        if ( !(unsigned int)MiLockPageTablePage(v23, v9) )
        {
          v44 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v44);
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
    v24 = *(_QWORD *)(v5 + 16);
    if ( (v24 & 0x400) != 0 )
    {
      if ( qword_140C65C00 && (v24 & 0x10) == 0 )
      {
        v24 &= ~qword_140C65C00;
      }
      _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v24 >> 16) + 112LL));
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
