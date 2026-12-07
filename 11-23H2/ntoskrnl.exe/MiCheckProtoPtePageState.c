/*
 * XREFs of MiCheckProtoPtePageState
 * Callers:
 *     MiAnyProtosAreMapped
 *     MiFlushSectionInternal
 *     MiIsSubsectionClean
 *     MiPurgeFileOnlyPfn
 *     MiPurgeSubsection
 *     MiWalkEntireImage
 *     MmPurgeSection
 * Callees:
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     MiAreChargesNeededToLockPage
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiInvalidPteConforms
 *     MiIsPfnCommitNotCharged
 *     MiLockPageInline
 *     MiReturnCommit
 *     MiWriteValidPteVolatile
 *     MmAccessFault
 */

__int64 __fastcall MiCheckProtoPtePageState(ULONG_PTR BugCheckParameter1, unsigned __int8 *a2)
{
  __int64 *v4; // r14
  unsigned __int64 v5; // r11
  __int64 v6; // r10
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // r9
  __int64 v9; // rbx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rdi
  unsigned __int8 CurrentIrql; // si
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // r10
  char v18; // si
  void *v19; // rbx
  struct _KPRCB *v20; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v22; // ett
  unsigned __int64 v23; // rsi
  volatile signed __int64 *v24; // rbx
  char i; // al
  __int64 result; // rax
  _DWORD *SchedulerAssist; // r8
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned __int8 v31; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v33; // r9
  int v34; // eax
  bool v35; // zf
  unsigned __int8 v36; // al
  struct _KPRCB *v37; // r10
  _DWORD *v38; // r9
  int v39; // eax
  unsigned __int8 v40; // cl
  struct _KPRCB *v41; // r10
  _DWORD *v42; // r9
  int v43; // edx
  unsigned __int8 v44; // cl
  struct _KPRCB *v45; // r9
  _DWORD *v46; // r8
  int v47; // eax
  int v48; // [rsp+60h] [rbp+8h] BYREF
  int v49; // [rsp+70h] [rbp+18h] BYREF

  v4 = (__int64 *)(((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  while ( 2 )
  {
    v5 = 0x7FFFFFFFFFFFFFFFLL;
    v6 = 0x40000000000000LL;
    while ( 2 )
    {
      v7 = 2LL;
      v8 = 0xFFFFDE0000000000uLL;
      do
      {
        while ( 1 )
        {
          v9 = *v4;
          if ( (*v4 & 1) != 0 )
          {
            break;
          }
          if ( (v9 & 0x400) != 0 || (v9 & 0x800) == 0 )
          {
            goto LABEL_33;
          }
          if ( MiInvalidPteConforms(*v4) )
          {
            v10 = v9;
            if ( qword_140C65C00 && (v9 & 0x10) == 0 )
            {
              v10 = v9 & ~qword_140C65C00;
            }
            goto LABEL_7;
          }
        }
        if ( (v9 & 0x200) != 0 )
        {
          goto LABEL_33;
        }
        v10 = *v4;
LABEL_7:
        v11 = (v10 >> 12) & 0xFFFFFFFFFFLL;
      }
      while ( v11 > qword_140C65C60 || (v6 & *(_QWORD *)(48 * v11 - 0x21FFFFFFFFD8LL)) == 0 );
      v12 = v8 + 48 * v11;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(v7);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v28) = 4;
        }
        else
        {
          v28 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v28;
      }
      v48 = 0;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
      {
        do
        {
          do
          {
            KeYieldProcessorEx(&v48);
          }
          while ( *(__int64 *)(v12 + 24) < 0 );
        }
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) );
        v6 = 0x40000000000000LL;
        v5 = 0x7FFFFFFFFFFFFFFFLL;
      }
      v14 = *v4;
      *a2 = CurrentIrql;
      if ( v14 != v9 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), v5);
        if ( (_DWORD)KiIrqlFlags )
        {
          v31 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v31 <= 0xFu && CurrentIrql <= 0xFu && v31 >= 2u )
          {
            CurrentPrcb = KeGetCurrentPrcb();
            v33 = CurrentPrcb->SchedulerAssist;
            v34 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v35 = (v34 & v33[5]) == 0;
            v33[5] &= v34;
            if ( v35 )
            {
              KiRemoveSystemWorkPriorityKick(CurrentPrcb);
              v5 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v6 = 0x40000000000000LL;
          }
        }
        __writecr8(CurrentIrql);
        continue;
      }
      break;
    }
    if ( (v14 & 1) == 0 )
    {
      if ( (*(_BYTE *)(v12 + 34) & 7u) >= 6 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), v5);
        if ( (_DWORD)KiIrqlFlags )
        {
          v36 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v36 <= 0xFu && CurrentIrql <= 0xFu && v36 >= 2u )
          {
            v37 = KeGetCurrentPrcb();
            v38 = v37->SchedulerAssist;
            v39 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
            v35 = (v39 & v38[5]) == 0;
            v38[5] &= v39;
            if ( v35 )
            {
              KiRemoveSystemWorkPriorityKick(v37);
            }
          }
        }
        __writecr8(CurrentIrql);
        MmAccessFault(2uLL, BugCheckParameter1);
        continue;
      }
LABEL_44:
      _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), v5);
      if ( (_DWORD)KiIrqlFlags )
      {
        v44 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v44 <= 0xFu && CurrentIrql <= 0xFu && v44 >= 2u )
        {
          v45 = KeGetCurrentPrcb();
          v46 = v45->SchedulerAssist;
          v47 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
          v35 = (v47 & v46[5]) == 0;
          v46[5] &= v47;
          if ( v35 )
          {
            KiRemoveSystemWorkPriorityKick(v45);
          }
        }
      }
      __writecr8(CurrentIrql);
LABEL_33:
      result = 0LL;
      *a2 = 17;
      return result;
    }
    break;
  }
  if ( (*(_QWORD *)(v12 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 1 )
  {
    goto LABEL_44;
  }
  if ( !(unsigned int)MiAreChargesNeededToLockPage(v12) )
  {
    goto LABEL_22;
  }
  v17 = *(_QWORD *)(v12 + 40);
  if ( v17 < 0 && (*(_DWORD *)(v12 + 16) & 0x400LL) != 0 || (unsigned int)MiIsPfnCommitNotCharged(v15) )
  {
    v18 = 1;
    v19 = *(void **)(qword_140C67488 + 8 * (((unsigned __int64)v17 >> 43) & 0x3FF));
    if ( (unsigned int)MiChargeCommit((__int64)v19, 1uLL, 4uLL, v16) )
    {
      goto LABEL_18;
    }
  }
  else
  {
    v18 = 0;
    v19 = *(void **)(qword_140C67488 + 8 * (((unsigned __int64)v17 >> 43) & 0x3FF));
LABEL_18:
    if ( v19 == &MiSystemPartition )
    {
      v20 = KeGetCurrentPrcb();
      CachedResidentAvailable = v20->CachedResidentAvailable;
      while ( CachedResidentAvailable )
      {
        if ( CachedResidentAvailable == -1 )
        {
          break;
        }
        v22 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&v20->CachedResidentAvailable,
                                    CachedResidentAvailable - 1,
                                    CachedResidentAvailable);
        if ( v22 == CachedResidentAvailable )
        {
          goto LABEL_22;
        }
      }
    }
    if ( !(unsigned int)MiChargePartitionResidentAvailable((__int64)v19, 1uLL, 0xFFFFFFFFLL) )
    {
      if ( v18 )
      {
        MiReturnCommit((__int64)v19, 1uLL, v29, v30);
      }
      goto LABEL_23;
    }
LABEL_22:
    ++*(_WORD *)(v12 + 32);
  }
LABEL_23:
  v23 = *a2;
  v24 = (volatile signed __int64 *)(*(_QWORD *)(v12 + 8) | 0x8000000000000000uLL);
  for ( i = *(_BYTE *)(v12 + 34); (i & 0x20) != 0; i = *(_BYTE *)(v12 + 34) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (_BYTE)v23 != 17 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v40 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v40 <= 0xFu && (unsigned __int8)v23 <= 0xFu && v40 >= 2u )
        {
          v41 = KeGetCurrentPrcb();
          v42 = v41->SchedulerAssist;
          v43 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v23 + 1));
          v35 = (v43 & v42[5]) == 0;
          v42[5] &= v43;
          if ( v35 )
          {
            KiRemoveSystemWorkPriorityKick(v41);
          }
        }
      }
      __writecr8(v23);
    }
    v49 = 0;
    while ( (*(_BYTE *)(v12 + 34) & 0x20) != 0 )
    {
      KeYieldProcessorEx(&v49);
    }
    MiLockPageInline(v12);
  }
  *(_BYTE *)(v12 + 34) = i | 0x20;
  if ( (*(_QWORD *)(v12 + 24) & 0x4000000000000000LL) == 0 && (*(_BYTE *)v24 & 0x20) == 0 )
  {
    MiWriteValidPteVolatile(v24, 1, 0);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return v12;
}
