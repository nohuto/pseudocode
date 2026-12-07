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
  char *v3; // rdi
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
  char *v15; // rax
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
  __int64 CachedCommit; // r8
  __int64 v33; // r9
  unsigned __int64 v34; // rbx
  struct _KPRCB *v35; // rdx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // r9
  struct _KPRCB *v40; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v42; // eax
  _DWORD *SchedulerAssist; // r8
  __int64 v44; // r9
  __int64 v45; // rcx
  __int64 v46; // rdi
  _QWORD *v47; // rax
  char *PageChains; // rax
  int v49; // r9d
  _QWORD *v50; // rax
  __int64 *v51; // rcx
  int v52; // eax
  unsigned __int64 v53; // r8
  unsigned __int64 v54; // r9
  __int64 v55; // rdx
  __int64 v56; // r8
  __int64 v57; // r9
  unsigned __int64 OldIrql; // r12
  unsigned __int8 v59; // al
  struct _KPRCB *CurrentPrcb; // r10
  int v61; // eax
  unsigned __int8 v62; // cl
  struct _KPRCB *v63; // r10
  _DWORD *v64; // r9
  int v65; // eax
  unsigned int v66; // [rsp+30h] [rbp-C8h]
  int v67; // [rsp+34h] [rbp-C4h] BYREF
  int v68; // [rsp+38h] [rbp-C0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-B8h] BYREF
  _QWORD v70[12]; // [rsp+60h] [rbp-98h] BYREF

  v68 = a2;
  memset(v70, 0, sizeof(v70));
  v3 = 0LL;
  v4 = 1;
  if ( KeGetCurrentIrql() == 2 || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    v4 = 0;
  }
  MiInitializeLargePfnList(v70);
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
        v52 = MiPfnBestZeroAttribute(v7, 1);
        MiChangePageAttributeContiguous(0xAAAAAAAAAAAAAAABuLL * (v11 >> 4), v10, v52, 2);
      }
      if ( v3 )
      {
LABEL_12:
        v12 = *((_DWORD *)v3 + 7) % *((_DWORD *)v3 + 6);
        ++*((_DWORD *)v3 + 7);
        v13 = 5LL * v12;
        v14 = *(__int64 **)&v3[8 * v13 + 136];
        v15 = &v3[8 * v13 + 128];
        if ( (char *)*v14 != v15 )
        {
          goto LABEL_114;
        }
        *(_QWORD *)v7 = v15;
        *(_QWORD *)(v7 + 8) = v14;
        *v14 = v7;
        *((_QWORD *)v15 + 1) = v7;
        *(_QWORD *)&v3[8 * v13 + 120] += v10;
        *(_QWORD *)&v3[8 * ((unsigned __int64)*(unsigned __int8 *)(v7 + 34) >> 6) + 32] += v10;
      }
      else
      {
        if ( v4 )
        {
          v46 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
          v47 = MiSearchNumaNodeTable(0xAAAAAAAAAAAAAAABuLL * (v11 >> 4));
          PageChains = MiCreatePageChains(v46, *((_DWORD *)v47 + 2), 3);
          v3 = PageChains;
          if ( PageChains )
          {
            *((_DWORD *)PageChains + 4) = 9;
            goto LABEL_12;
          }
          v4 = 0;
        }
        v49 = *(unsigned __int8 *)(v7 + 34) >> 6;
        if ( (_DWORD)v5 == 3 )
        {
          MiZeroPhysicalPage(v9, 0xAAAAAAAAAAAAAAABuLL * (v11 >> 4), 0, v49);
        }
        else
        {
          MiZeroLargePage(v9, v7, v5, v49);
        }
        v50 = &v70[v6];
        v51 = (__int64 *)v70[v6 + 1];
        if ( (_QWORD *)*v51 != &v70[v6] )
        {
LABEL_114:
          __fastfail(3u);
        }
        *(_QWORD *)v7 = v50;
        *(_QWORD *)(v7 + 8) = v51;
        *v51 = v7;
        v50[1] = v7;
        ++v70[3 * v5 + 2];
      }
    }
    v5 = (unsigned int)(v5 + 1);
  }
  while ( (unsigned int)v5 < 4 );
  if ( v3 )
  {
    MiProcessPageGroupInfo(v3, v70, 0LL);
  }
  v16 = 0LL;
  v17 = 0;
  v66 = 0;
LABEL_18:
  while ( 2 )
  {
    result = (volatile signed __int32 *)&v70[3 * v17];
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
      --v70[3 * v17 + 2];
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
          LODWORD(v44) = 4;
        }
        else
        {
          v44 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        SchedulerAssist[5] |= v44;
      }
      v23 = (volatile signed __int32 *)(v19 + 3);
      v67 = 0;
      while ( _interlockedbittestandset64(v23, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v67);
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
        || (v53 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(48 * v26) >> 4), !qword_140C69948) )
      {
LABEL_25:
        v30 = 1;
        goto LABEL_26;
      }
      while ( 1 )
      {
        v54 = v29[3];
        if ( v53 >= v54 )
        {
          if ( v53 - v54 < v29[4] )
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
              v34 = v25;
              memset(&LockHandle, 0, sizeof(LockHandle));
              if ( !*(_QWORD *)(v28 + 16440) )
              {
                goto LABEL_117;
              }
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v28 + 16424), &LockHandle);
              v34 = MiRestockOverCommit(v28, v25);
              KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v55, v56, v57);
              OldIrql = LockHandle.OldIrql;
              if ( (_DWORD)KiIrqlFlags )
              {
                v59 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v59 <= 0xFu && LockHandle.OldIrql <= 0xFu && v59 >= 2u )
                {
                  CurrentPrcb = KeGetCurrentPrcb();
                  v33 = (__int64)CurrentPrcb->SchedulerAssist;
                  v61 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
                  v31 = (v61 & *(_DWORD *)(v33 + 20)) == 0;
                  CachedCommit = (unsigned int)v61 & *(_DWORD *)(v33 + 20);
                  *(_DWORD *)(v33 + 20) = CachedCommit;
                  if ( v31 )
                  {
                    KiRemoveSystemWorkPriorityKick(CurrentPrcb);
                  }
                }
              }
              __writecr8(OldIrql);
              if ( !v34 )
              {
LABEL_33:
                v39 = v25;
                if ( (_UNKNOWN *)v28 == &MiSystemPartition )
                {
                  goto LABEL_34;
                }
              }
              else
              {
LABEL_117:
                if ( (_UNKNOWN *)v28 != &MiSystemPartition
                  || (v35 = KeGetCurrentPrcb(),
                      _m_prefetchw((const void *)&v35->CachedCommit),
                      CachedCommit = v35->CachedCommit,
                      v34 + CachedCommit > 0x100) )
                {
LABEL_31:
                  v36 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v28 + 17576), -(__int64)v34);
                  v37 = *(_QWORD *)(v28 + 16416);
                  if ( v36 >= v37 && v36 - v34 < v37 || (v38 = *(_QWORD *)(v28 + 16408), v36 >= v38) && v36 - v34 < v38 )
                  {
                    MiSyncCommitSignals(v28, 0LL, CachedCommit, v33);
                  }
                  goto LABEL_33;
                }
                while ( 1 )
                {
                  v45 = _InterlockedCompareExchange(
                          (volatile signed __int32 *)&v35->CachedCommit,
                          CachedCommit + v34,
                          CachedCommit);
                  if ( v45 == CachedCommit )
                  {
                    break;
                  }
                  CachedCommit = v45;
                  if ( v45 + v34 > 0x100 )
                  {
                    goto LABEL_31;
                  }
                }
                v39 = v25;
LABEL_34:
                v40 = KeGetCurrentPrcb();
                CachedResidentAvailable = (int)v40->CachedResidentAvailable;
                if ( (_DWORD)CachedResidentAvailable != -1 )
                {
                  if ( v25 + CachedResidentAvailable <= 0x100 )
                  {
                    do
                    {
                      v42 = _InterlockedCompareExchange(
                              (volatile signed __int32 *)&v40->CachedResidentAvailable,
                              v25 + CachedResidentAvailable,
                              CachedResidentAvailable);
                      v31 = (_DWORD)CachedResidentAvailable == v42;
                      LODWORD(CachedResidentAvailable) = v42;
                      if ( v31 )
                      {
                        goto LABEL_37;
                      }
                    }
                    while ( v42 != -1 && v25 + v42 <= 0x100 );
                  }
                  if ( (int)CachedResidentAvailable > 192
                    && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                                            (volatile signed __int32 *)&v40->CachedResidentAvailable,
                                                            192,
                                                            CachedResidentAvailable) )
                  {
                    v39 = v25 + (int)CachedResidentAvailable - 192;
                  }
                  v25 = v39;
                  if ( !v39 )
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
              v62 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v62 <= 0xFu && CurrentIrql <= 0xFu && v62 >= 2u )
              {
                v63 = KeGetCurrentPrcb();
                v64 = v63->SchedulerAssist;
                v65 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
                v31 = (v65 & v64[5]) == 0;
                v64[5] &= v65;
                if ( v31 )
                {
                  KiRemoveSystemWorkPriorityKick(v63);
                }
              }
            }
            __writecr8(CurrentIrql);
LABEL_39:
            v17 = v66;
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
    v66 = ++v17;
    if ( v17 < 4 )
    {
      continue;
    }
    break;
  }
  if ( v16 && (v68 & 1) == 0 )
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
