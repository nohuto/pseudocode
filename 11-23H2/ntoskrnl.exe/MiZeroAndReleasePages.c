/*
 * XREFs of MiZeroAndReleasePages
 * Callers:
 *     MiFreePagesFromMdl
 * Callees:
 *     __security_check_cookie
 *     KeAcquireInStackQueuedSpinLock
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 *     MiChangePageAttributeContiguous
 *     MiCreatePageChains
 *     MiFreeLargePageMemory
 *     MiInitializeLargePfnList
 *     MiInsertPageInFreeOrZeroedList
 *     MiPfnBestZeroAttribute
 *     MiProcessPageGroupInfo
 *     MiRestockOverCommit
 *     MiSearchNumaNodeTable
 *     MiSyncCommitSignals
 *     MiZeroLargePage
 *     MiZeroPhysicalPage
 */

volatile signed __int32 *__fastcall MiZeroAndReleasePages(__int64 a1, int a2)
{
  __int64 v3; // rdi
  int v4; // r13d
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rbp
  __int64 v11; // rsi
  unsigned int v12; // edx
  __int64 v13; // rcx
  __int64 *v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // r13
  unsigned int v17; // r9d
  volatile signed __int32 *result; // rax
  __int64 *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r15
  unsigned __int8 CurrentIrql; // bp
  volatile signed __int32 *v23; // r14
  char v24; // al
  unsigned __int64 v25; // rsi
  ULONG_PTR v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rdi
  _QWORD *v29; // rcx
  __int16 v30; // cx
  bool v31; // zf
  unsigned __int64 v32; // rbx
  struct _KPRCB *v33; // rdx
  __int64 CachedCommit; // r8
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // r9
  struct _KPRCB *v39; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v41; // eax
  _DWORD *SchedulerAssist; // r8
  __int64 v43; // r9
  __int64 v44; // rcx
  __int64 v45; // rdi
  _QWORD *v46; // rax
  char *PageChains; // rax
  int v48; // r9d
  _QWORD *v49; // rax
  __int64 *v50; // rcx
  int v51; // eax
  unsigned __int64 v52; // r8
  unsigned __int64 v53; // r9
  unsigned __int64 OldIrql; // r12
  unsigned __int8 v55; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v57; // r9
  int v58; // eax
  unsigned __int8 v59; // cl
  struct _KPRCB *v60; // r10
  _DWORD *v61; // r9
  int v62; // eax
  unsigned int v63; // [rsp+30h] [rbp-C8h]
  int v64; // [rsp+34h] [rbp-C4h] BYREF
  int v65; // [rsp+38h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-B8h] BYREF
  _QWORD v67[12]; // [rsp+60h] [rbp-98h] BYREF

  v65 = a2;
  memset(v67, 0, sizeof(v67));
  v3 = 0LL;
  v4 = 1;
  if ( KeGetCurrentIrql() == 2 || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    v4 = 0;
  }
  MiInitializeLargePfnList(v67);
  v5 = 0LL;
  do
  {
    while ( 1 )
    {
      v6 = 3 * v5;
      v7 = *(_QWORD *)(24 * v5 + a1);
      v8 = (__int64 *)(24 * v5 + a1);
      if ( (__int64 *)v7 == v8 )
      {
        break;
      }
      v9 = *(_QWORD *)v7;
      if ( *(__int64 **)(v7 + 8) != v8 || *(_QWORD *)(v9 + 8) != v7 )
      {
        goto LABEL_114;
      }
      *v8 = v9;
      *(_QWORD *)(v9 + 8) = v8;
      --v8[2];
      if ( (_DWORD)v5 == 3 )
      {
        v10 = 1LL;
      }
      else
      {
        v10 = MiLargePageSizes[v5];
      }
      v11 = v7 + 0x220000000000LL;
      if ( (*(_BYTE *)(v7 + 34) & 0xC0) == 0xC0 )
      {
        v51 = MiPfnBestZeroAttribute(v7, 1);
        MiChangePageAttributeContiguous(0xAAAAAAAAAAAAAAABuLL * (v11 >> 4), v10, v51, 2);
      }
      if ( v3 )
      {
LABEL_12:
        v12 = *(_DWORD *)(v3 + 28) % *(_DWORD *)(v3 + 24);
        ++*(_DWORD *)(v3 + 28);
        v13 = 5LL * v12;
        v14 = *(__int64 **)(v3 + 8 * (v13 + 16) + 8);
        v15 = v3 + 8 * (v13 + 16);
        if ( *v14 != v15 )
        {
          goto LABEL_114;
        }
        *(_QWORD *)v7 = v15;
        *(_QWORD *)(v7 + 8) = v14;
        *v14 = v7;
        *(_QWORD *)(v15 + 8) = v7;
        *(_QWORD *)(v3 + 8 * v13 + 120) += v10;
        *(_QWORD *)(v3 + 8 * ((unsigned __int64)*(unsigned __int8 *)(v7 + 34) >> 6) + 32) += v10;
      }
      else
      {
        if ( v4 )
        {
          v45 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
          v46 = MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * (v11 >> 4));
          PageChains = MiCreatePageChains(v45, *((_DWORD *)v46 + 2), 3);
          v3 = (__int64)PageChains;
          if ( PageChains )
          {
            *((_DWORD *)PageChains + 4) = 9;
            goto LABEL_12;
          }
          v4 = 0;
        }
        v48 = *(unsigned __int8 *)(v7 + 34) >> 6;
        if ( (_DWORD)v5 == 3 )
        {
          MiZeroPhysicalPage(v9, 0xAAAAAAAAAAAAAAABuLL * (v11 >> 4), 0, v48);
        }
        else
        {
          MiZeroLargePage(v9, v7, v5, v48);
        }
        v49 = &v67[v6];
        v50 = (__int64 *)v67[v6 + 1];
        if ( (_QWORD *)*v50 != &v67[v6] )
        {
LABEL_114:
          __fastfail(3u);
        }
        *(_QWORD *)v7 = v49;
        *(_QWORD *)(v7 + 8) = v50;
        *v50 = v7;
        v49[1] = v7;
        ++v67[3 * v5 + 2];
      }
    }
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < 4 );
  if ( v3 )
  {
    MiProcessPageGroupInfo(v3, (__int64)v67, 0);
  }
  v16 = 0LL;
  v17 = 0;
  v63 = 0;
LABEL_18:
  while ( 2 )
  {
    result = (volatile signed __int32 *)&v67[3 * v17];
    v19 = *(__int64 **)result;
    if ( *(volatile signed __int32 **)result != result )
    {
      v20 = *v19;
      if ( (volatile signed __int32 *)v19[1] != result || *(__int64 **)(v20 + 8) != v19 )
      {
        goto LABEL_114;
      }
      *(_QWORD *)result = v20;
      *(_QWORD *)(v20 + 8) = result;
      --v67[3 * v17 + 2];
      if ( v17 != 3 )
      {
        v21 = MiLargePageSizes[v17];
        MiFreeLargePageMemory(0xAAAAAAAAAAAAAAABuLL * ((__int64)(v19 + 0x44000000000LL) >> 4), v17, 5u);
        goto LABEL_39;
      }
      v21 = 1LL;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v43) = 4;
        }
        else
        {
          v43 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v43;
      }
      v23 = (volatile signed __int32 *)(v19 + 3);
      v64 = 0;
      while ( _interlockedbittestandset64(v23, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v64);
        }
        while ( *(__int64 *)v23 < 0 );
      }
      v24 = *((_BYTE *)v19 + 34);
      v19[5] &= ~0x8000000000000000uLL;
      *((_BYTE *)v19 + 34) = v24 & 0xC7;
      *((_BYTE *)v19 + 35) &= ~0x20u;
      *((_BYTE *)v19 + 34) = *((_BYTE *)v19 + 34) & 0xF8 | 6;
      v25 = 1LL;
      v26 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v19 + 0x44000000000LL) >> 4);
      v27 = 48 * v26 - 0x220000000000LL;
      v28 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v27 + 40) >> 43) & 0x3FFLL));
      v29 = (_QWORD *)qword_140C69948;
      if ( !qword_140C69948
        || ((*(_QWORD *)(48 * v26 - 0x220000000000LL + 40) >> 60) & 7) != 1
        || (v52 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * v26) >> 4), !qword_140C69948) )
      {
LABEL_25:
        v30 = 1;
        goto LABEL_26;
      }
      while ( 1 )
      {
        v53 = v29[3];
        if ( v52 >= v53 )
        {
          if ( v52 - v53 < v29[4] )
          {
            v25 = 0LL;
            v30 = 256;
LABEL_26:
            *(_QWORD *)(v27 + 24) &= 0xC000000000000000uLL;
            v31 = *(_WORD *)(v27 + 32) == 2;
            *(_WORD *)(v27 + 32) -= 2;
            if ( !v31 )
            {
              *(_BYTE *)(v27 + 34) |= 7u;
              *(_QWORD *)(v27 + 24) |= 0x4000000000000000uLL;
              goto LABEL_37;
            }
            MiInsertPageInFreeOrZeroedList(v26, v30);
            if ( v25 )
            {
              v32 = v25;
              memset(&LockHandle, 0, sizeof(LockHandle));
              if ( !*(_QWORD *)(v28 + 16440) )
              {
                goto LABEL_117;
              }
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v28 + 16424), &LockHandle);
              v32 = MiRestockOverCommit(v28, v25);
              KxReleaseQueuedSpinLock(&LockHandle);
              OldIrql = LockHandle.OldIrql;
              if ( (_DWORD)KiIrqlFlags )
              {
                v55 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v55 <= 0xFu && LockHandle.OldIrql <= 0xFu && v55 >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  v57 = CurrentPrcb->SchedulerAssist;
                  v58 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
                  v31 = (v58 & v57[5]) == 0;
                  v57[5] &= v58;
                  if ( v31 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                  }
                }
              }
              __writecr8(OldIrql);
              if ( !v32 )
              {
LABEL_33:
                v38 = v25;
                if ( (unsigned __int16 *)v28 == MiSystemPartition )
                {
                  goto LABEL_34;
                }
              }
              else
              {
LABEL_117:
                if ( (unsigned __int16 *)v28 != MiSystemPartition
                  || (v33 = KeGetCurrentPrcb(),
                      _m_prefetchw((const void *)&v33->CachedCommit),
                      CachedCommit = v33->CachedCommit,
                      v32 + CachedCommit > 0x100) )
                {
LABEL_31:
                  v35 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 17576), -(__int64)v32);
                  v36 = *(_QWORD *)(v28 + 16416);
                  if ( v35 >= v36 && v35 - v32 < v36 || (v37 = *(_QWORD *)(v28 + 16408), v35 >= v37) && v35 - v32 < v37 )
                  {
                    MiSyncCommitSignals(v28, 0);
                  }
                  goto LABEL_33;
                }
                while ( 1 )
                {
                  v44 = _InterlockedCompareExchange(
                          (volatile signed __int32 *)&v33->CachedCommit,
                          CachedCommit + v32,
                          CachedCommit);
                  if ( v44 == CachedCommit )
                  {
                    break;
                  }
                  CachedCommit = v44;
                  if ( v44 + v32 > 0x100 )
                  {
                    goto LABEL_31;
                  }
                }
                v38 = v25;
LABEL_34:
                v39 = KeGetCurrentPrcb();
                CachedResidentAvailable = (int)v39->CachedResidentAvailable;
                if ( (_DWORD)CachedResidentAvailable != -1 )
                {
                  if ( v25 + CachedResidentAvailable <= 0x100 )
                  {
                    do
                    {
                      v41 = _InterlockedCompareExchange(
                              (volatile signed __int32 *)&v39->CachedResidentAvailable,
                              v25 + CachedResidentAvailable,
                              CachedResidentAvailable);
                      v31 = (_DWORD)CachedResidentAvailable == v41;
                      LODWORD(CachedResidentAvailable) = v41;
                      if ( v31 )
                      {
                        goto LABEL_37;
                      }
                    }
                    while ( v41 != -1 && v25 + v41 <= 0x100 );
                  }
                  if ( (int)CachedResidentAvailable > 192
                    && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                            (volatile signed __int32 *)&v39->CachedResidentAvailable,
                                                            192,
                                                            CachedResidentAvailable) )
                  {
                    v38 = v25 + (int)CachedResidentAvailable - 192;
                  }
                  v25 = v38;
                  if ( !v38 )
                  {
                    goto LABEL_37;
                  }
                }
              }
              _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 17280), v25);
            }
LABEL_37:
            _InterlockedAnd64((volatile signed __int64 *)v23, 0x7FFFFFFFFFFFFFFFuLL);
            if ( (_DWORD)KiIrqlFlags )
            {
              v59 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v59 <= 0xFu && CurrentIrql <= 0xFu && v59 >= 2u )
              {
                v60 = KeGetCurrentPrcb();
                v61 = v60->SchedulerAssist;
                v62 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
                v31 = (v62 & v61[5]) == 0;
                v61[5] &= v62;
                if ( v31 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v60);
                }
              }
            }
            __writecr8(CurrentIrql);
LABEL_39:
            v17 = v63;
            v16 += v21;
            goto LABEL_18;
          }
          v29 = (_QWORD *)v29[1];
        }
        else
        {
          v29 = (_QWORD *)*v29;
        }
        if ( !v29 )
        {
          goto LABEL_25;
        }
      }
    }
    v63 = ++v17;
    if ( v17 < 4 )
    {
      continue;
    }
    break;
  }
  if ( v16 && (v65 & 1) == 0 )
  {
    _InterlockedExchangeAdd64(&qword_140C6F4B8, v16);
    if ( v16 <= 0x40 )
    {
      result = &dword_140C6F4C0;
      _InterlockedIncrement(&dword_140C6F4C0);
    }
    else if ( v16 <= 0x80 )
    {
      result = &dword_140C6F4C4;
      _InterlockedIncrement(&dword_140C6F4C4);
    }
    else
    {
      result = (volatile signed __int32 *)&unk_140C6F4CC;
      if ( v16 <= 0x200 )
      {
        result = (volatile signed __int32 *)&unk_140C6F4C8;
      }
      _InterlockedIncrement(result);
    }
  }
  return result;
}
