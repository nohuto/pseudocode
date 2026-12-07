/*
 * XREFs of MiFreeLargeProcessPagesToCache
 * Callers:
 *     MiFreeLargePages
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MiAppendTailList
 *     MiCoalesceActivePagesIntoFree
 *     MiFreeLargeZeroPages
 *     MiInitializeLargePfnList
 *     MiReturnCommit
 *     MiSearchNumaNodeTable
 */

void __fastcall MiFreeLargeProcessPagesToCache(ULONG_PTR *a1, __int64 a2)
{
  ULONG_PTR *v3; // rbx
  ULONG_PTR v4; // rcx
  _KPROCESS *Process; // rdi
  unsigned __int64 v6; // r14
  __int64 v7; // rsi
  _QWORD *v8; // rax
  unsigned __int64 v9; // r13
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  _QWORD *v15; // rsi
  struct _KPRCB *CurrentPrcb; // r8
  __int64 CachedResidentAvailable; // rdx
  bool v18; // zf
  signed __int32 v19; // eax
  LONG *v20; // r14
  unsigned __int64 v21; // rdi
  _QWORD *v22; // rbx
  ULONG_PTR v23; // rdx
  _QWORD *v24; // r10
  _QWORD *v25; // rax
  __int64 CurrentIrql; // rcx
  struct _KPRCB *v27; // r10
  _DWORD *SchedulerAssist; // r9
  int v29; // edx
  unsigned __int8 v30; // al
  struct _KPRCB *v31; // r9
  int v32; // eax
  _DWORD *v33; // r8
  unsigned int v34; // [rsp+20h] [rbp-59h]
  _QWORD v36[12]; // [rsp+30h] [rbp-49h] BYREF

  v3 = a1;
  memset(v36, 0, sizeof(v36));
  v4 = *v3;
  Process = KeGetCurrentThread()->ApcState.Process;
  v6 = Process[1].ActiveProcessors.StaticBitmap[28];
  v7 = *(_QWORD *)(v6 + 328);
  LODWORD(v3) = *(unsigned __int8 *)(48 * *v3 - 0x220000000000LL + 34) >> 6;
  v8 = MiSearchNumaNodeTable(v4);
  v9 = *(_QWORD *)(qword_140C67488 + 8LL * Process[1].IdealProcessor[25]);
  MiInitializeLargePfnList(v36, *((unsigned int *)v8 + 2));
  v11 = *(unsigned int *)(v9 + 16104);
  v12 = (unsigned int)v3 * (unsigned __int16)KeNumberNodes;
  *(_DWORD *)(v7 + 24) = v11;
  v13 = 16 * a2;
  v15 = (_QWORD *)(v7 + 24 * (v14 + v12) + 32);
  if ( !(16 * a2) )
  {
    goto LABEL_14;
  }
  MiReturnCommit(v9, 16 * a2, v11, v10);
  if ( (_UNKNOWN *)v9 != &MiSystemPartition )
  {
    goto LABEL_13;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CachedResidentAvailable = (int)CurrentPrcb->CachedResidentAvailable;
  if ( (_DWORD)CachedResidentAvailable == -1 )
  {
    goto LABEL_13;
  }
  if ( v13 + CachedResidentAvailable > 0x100 || v13 >= 0x80000 )
  {
LABEL_9:
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v13 += (int)CachedResidentAvailable - 192;
    }
    if ( !v13 )
    {
      goto LABEL_14;
    }
LABEL_13:
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 17280), v13);
    goto LABEL_14;
  }
  while ( 1 )
  {
    v19 = _InterlockedCompareExchange(
            (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
            v13 + CachedResidentAvailable,
            CachedResidentAvailable);
    v18 = (_DWORD)CachedResidentAvailable == v19;
    LODWORD(CachedResidentAvailable) = v19;
    if ( v18 )
    {
      break;
    }
    if ( v19 == -1 || v13 + v19 > 0x100 )
    {
      goto LABEL_9;
    }
  }
LABEL_14:
  v20 = (LONG *)(v6 + 336);
  v21 = ExAcquireSpinLockExclusive(v20);
  if ( a2 )
  {
    v34 = v21 + 1;
    v22 = v15 + 2;
    while ( 1 )
    {
      while ( 1 )
      {
        v23 = a1[--a2];
        v24 = (_QWORD *)(48 * v23 - 0x220000000000LL);
        if ( (_QWORD *)*v15 != v15
          && (((0xAAAAAAAAAAAAAAABuLL * ((*v15 + 0x220000000000LL) >> 4)) ^ v23) & 0xFFFFFFFFFFFFFE00uLL) != 0 )
        {
          MiAppendTailList(&v36[6], v15);
          v36[8] += *v22;
          *v22 = 0LL;
        }
        v25 = (_QWORD *)v15[1];
        if ( (_QWORD *)*v25 != v15 )
        {
          __fastfail(3u);
        }
        *v24 = v15;
        v24[1] = v25;
        *v25 = v24;
        v15[1] = v24;
        if ( ++*v22 == 32LL )
        {
          MiAppendTailList(&v36[6], v15);
          v36[8] += *v22;
          *v22 = 0LL;
        }
        if ( v36[8] )
        {
          break;
        }
        if ( !a2 )
        {
          goto LABEL_36;
        }
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(v20);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && (unsigned __int8)CurrentIrql <= 0xFu
          && (unsigned __int8)v21 <= 0xFu
          && (unsigned __int8)CurrentIrql >= 2u )
        {
          v27 = KeGetCurrentPrcb();
          CurrentIrql = v34;
          SchedulerAssist = v27->SchedulerAssist;
          v29 = ~(unsigned __int16)(-1LL << v34);
          v18 = (v29 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v29;
          if ( v18 )
          {
            KiRemoveSystemWorkPriorityKick(v27);
          }
        }
      }
      __writecr8(v21);
      if ( v36[8] != 32LL
        || !(unsigned int)MiCoalesceActivePagesIntoFree(
                            CurrentIrql,
                            (0xAAAAAAAAAAAAAAABuLL * ((v36[6] + 0x220000000000LL) >> 4)) & 0xFFFFFFFFFFFFFE00uLL,
                            1u) )
      {
        MiFreeLargeZeroPages(v9, (__int64)v36, 1u);
      }
      if ( !a2 )
      {
        break;
      }
      MiInitializeLargePfnList(v36);
      ExAcquireSpinLockExclusive(v20);
    }
  }
  else
  {
LABEL_36:
    ExReleaseSpinLockExclusiveFromDpcLevel(v20);
    if ( (_DWORD)KiIrqlFlags )
    {
      v30 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v30 <= 0xFu && (unsigned __int8)v21 <= 0xFu && v30 >= 2u )
      {
        v31 = KeGetCurrentPrcb();
        v32 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v21 + 1));
        v33 = v31->SchedulerAssist;
        v18 = (v32 & v33[5]) == 0;
        v33[5] &= v32;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick(v31);
        }
      }
    }
    __writecr8(v21);
  }
}
