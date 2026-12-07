/*
 * XREFs of MmDeleteProcessAddressSpace
 * Callers:
 *     PspProcessDelete
 * Callees:
 *     ExCleanupAutoExpandPushLock
 *     ExFreePoolWithTag
 *     KeBugCheckEx
 *     MiContractPagingFiles
 *     MiDeleteAweInfo
 *     MiDeleteFinalPageTables
 *     MiDeletePxeSharedLocks
 *     MiDeleteWorkingSetList
 *     MiEmptyPageAccessLog
 *     MiGetProcessPartition
 *     MiGetSharedVm
 *     MiReleaseProcessReferenceToSessionDataPage
 *     MiReturnCommit
 *     MiReturnResident
 *     MiUnlinkWorkingSet
 *     PspChangeJobMemoryUsageByProcess
 *     PsReturnProcessQuota
 */

void __fastcall MmDeleteProcessAddressSpace(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r14
  ULONG_PTR v6; // r9
  char *v7; // rbx
  void *SharedVm; // rbx
  __int64 v9; // r12
  __int64 v10; // rdx
  __int64 ProcessPartition; // r15
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rbp
  _DWORD *v15; // rdx
  _SLIST_ENTRY *v16; // rcx
  void *v17; // rcx
  _QWORD *v18; // rcx
  void *v19; // rcx
  _QWORD *v20; // rax
  ULONG_PTR v21; // rdx
  _QWORD *i; // rax
  char *j; // rsi
  _QWORD *v24; // rax
  void *v25; // rcx

  v4 = BugCheckParameter2 + 1664;
  MiUnlinkWorkingSet(BugCheckParameter2 + 1664, 0LL, a3, a4);
  v6 = *(_QWORD *)(BugCheckParameter2 + 1280);
  v7 = *(char **)(BugCheckParameter2 + 1544);
  if ( v6 )
  {
    if ( v7 && *((_QWORD *)v7 + 2) && *((_DWORD *)v7 + 8) )
    {
      v20 = *(_QWORD **)v7;
      v21 = 0LL;
      while ( v20 )
      {
        v21 = (ULONG_PTR)v20;
        v20 = (_QWORD *)*v20;
      }
      if ( !v21 )
      {
        for ( i = (_QWORD *)*((_QWORD *)v7 + 1); i; i = (_QWORD *)*i )
        {
          v21 = (ULONG_PTR)i;
        }
      }
      KeBugCheckEx(0xCBu, v21, 0LL, *(_QWORD *)(v21 + 24), *(_QWORD *)(BugCheckParameter2 + 1280));
    }
    KeBugCheckEx(0x76u, 0LL, BugCheckParameter2, v6, *(_QWORD *)(BugCheckParameter2 + 1544));
  }
  if ( v7 )
  {
    for ( j = *(char **)(BugCheckParameter2 + 1544); ; j = v7 + 8 )
    {
      while ( 1 )
      {
        v24 = *(_QWORD **)j;
        if ( !*(_QWORD *)j )
        {
          break;
        }
        do
        {
          v25 = v24;
          v24 = (_QWORD *)*v24;
        }
        while ( v24 );
        if ( !v25 )
        {
          break;
        }
        ExFreePoolWithTag(v25, 0);
      }
      if ( j != v7 )
      {
        break;
      }
    }
    ExFreePoolWithTag(v7, 0);
  }
  SharedVm = MiGetSharedVm(v4);
  v9 = MiDeleteFinalPageTables((_KPROCESS *)BugCheckParameter2);
  PsReturnProcessQuota(BugCheckParameter2, v10, 4uLL);
  ProcessPartition = MiGetProcessPartition(BugCheckParameter2);
  MiReturnResident(ProcessPartition, 4uLL);
  v14 = *(_QWORD *)(BugCheckParameter2 + 1680);
  if ( v14 )
  {
    v15 = *(_DWORD **)(v14 + 376);
    if ( v15 )
    {
      MiDeleteAweInfo(BugCheckParameter2, v15);
    }
    ExCleanupAutoExpandPushLock(v14 + 392);
  }
  v16 = (_SLIST_ENTRY *)*((_QWORD *)SharedVm + 5);
  if ( v16 )
  {
    MiEmptyPageAccessLog(v16);
    *((_QWORD *)SharedVm + 5) = 0LL;
  }
  v17 = (void *)*((_QWORD *)SharedVm + 4);
  if ( v17 )
  {
    ExFreePoolWithTag(v17, 0);
    *((_QWORD *)SharedVm + 4) = 0LL;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 1120) & 0x10) != 0 )
  {
    PspChangeJobMemoryUsageByProcess(2, 0xFFFFFFFFFFFFFFFCuLL, BugCheckParameter2, 0LL);
  }
  MiReturnCommit(ProcessPartition, 4 - v9, v12, v13);
  MiDeletePxeSharedLocks(v4);
  MiDeleteWorkingSetList(v4);
  v18 = *(_QWORD **)(BugCheckParameter2 + 1368);
  if ( v18 )
  {
    MiReleaseProcessReferenceToSessionDataPage(v18);
  }
  v19 = *(void **)(BugCheckParameter2 + 2552);
  if ( v19 )
  {
    ExFreePoolWithTag(v19, 0);
  }
  MiContractPagingFiles(ProcessPartition);
}
