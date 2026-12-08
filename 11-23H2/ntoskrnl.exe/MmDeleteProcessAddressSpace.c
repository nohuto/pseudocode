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

void __fastcall MmDeleteProcessAddressSpace(ULONG_PTR BugCheckParameter2)
{
  _MMSUPPORT_FULL *v1; // r14
  ULONG_PTR v3; // r9
  char *v4; // rbx
  void *SharedVm; // rbx
  __int64 v6; // r12
  __int64 v7; // rdx
  __int64 ProcessPartition; // r15
  __int64 v9; // rbp
  _DWORD *v10; // rdx
  _SLIST_ENTRY *v11; // rcx
  void *v12; // rcx
  _QWORD *v13; // rcx
  void *v14; // rcx
  _QWORD *v15; // rax
  ULONG_PTR v16; // rdx
  _QWORD *i; // rax
  char *j; // rsi
  _QWORD *v19; // rax
  void *v20; // rcx

  v1 = (_MMSUPPORT_FULL *)(BugCheckParameter2 + 1664);
  MiUnlinkWorkingSet(BugCheckParameter2 + 1664, 0LL);
  v3 = *(_QWORD *)(BugCheckParameter2 + 1280);
  v4 = *(char **)(BugCheckParameter2 + 1544);
  if ( v3 )
  {
    if ( v4 && *((_QWORD *)v4 + 2) && *((_DWORD *)v4 + 8) )
    {
      v15 = *(_QWORD **)v4;
      v16 = 0LL;
      while ( v15 )
      {
        v16 = (ULONG_PTR)v15;
        v15 = (_QWORD *)*v15;
      }
      if ( !v16 )
      {
        for ( i = (_QWORD *)*((_QWORD *)v4 + 1); i; i = (_QWORD *)*i )
        {
          v16 = (ULONG_PTR)i;
        }
      }
      KeBugCheckEx(0xCBu, v16, 0LL, *(_QWORD *)(v16 + 24), *(_QWORD *)(BugCheckParameter2 + 1280));
    }
    KeBugCheckEx(0x76u, 0LL, BugCheckParameter2, v3, *(_QWORD *)(BugCheckParameter2 + 1544));
  }
  if ( v4 )
  {
    for ( j = *(char **)(BugCheckParameter2 + 1544); ; j = v4 + 8 )
    {
      while ( 1 )
      {
        v19 = *(_QWORD **)j;
        if ( !*(_QWORD *)j )
        {
          break;
        }
        do
        {
          v20 = v19;
          v19 = (_QWORD *)*v19;
        }
        while ( v19 );
        if ( !v20 )
        {
          break;
        }
        ExFreePoolWithTag(v20, 0);
      }
      if ( j != v4 )
      {
        break;
      }
    }
    ExFreePoolWithTag(v4, 0);
  }
  SharedVm = MiGetSharedVm(v1);
  v6 = MiDeleteFinalPageTables((_KPROCESS *)BugCheckParameter2);
  PsReturnProcessQuota(BugCheckParameter2, v7, 4uLL);
  ProcessPartition = MiGetProcessPartition(BugCheckParameter2);
  MiReturnResident(ProcessPartition, 4uLL);
  v9 = *(_QWORD *)(BugCheckParameter2 + 1680);
  if ( v9 )
  {
    v10 = *(_DWORD **)(v9 + 376);
    if ( v10 )
    {
      MiDeleteAweInfo(BugCheckParameter2, v10);
    }
    ExCleanupAutoExpandPushLock(v9 + 392);
  }
  v11 = (_SLIST_ENTRY *)*((_QWORD *)SharedVm + 5);
  if ( v11 )
  {
    MiEmptyPageAccessLog(v11);
    *((_QWORD *)SharedVm + 5) = 0LL;
  }
  v12 = (void *)*((_QWORD *)SharedVm + 4);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
    *((_QWORD *)SharedVm + 4) = 0LL;
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 1120) & 0x10) != 0 )
  {
    PspChangeJobMemoryUsageByProcess(2, 0xFFFFFFFFFFFFFFFCuLL, BugCheckParameter2, 0LL);
  }
  MiReturnCommit(ProcessPartition, 4 - v6);
  MiDeletePxeSharedLocks((__int64)v1);
  MiDeleteWorkingSetList((__int64)v1);
  v13 = *(_QWORD **)(BugCheckParameter2 + 1368);
  if ( v13 )
  {
    MiReleaseProcessReferenceToSessionDataPage(v13);
  }
  v14 = *(void **)(BugCheckParameter2 + 2552);
  if ( v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  MiContractPagingFiles(ProcessPartition);
}
