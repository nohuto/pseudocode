/*
 * XREFs of TxfWriteUsnRecordsAtCommitHelper @ 0x1C0176E48
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1C01769C4 (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0013C40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0035428 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C01012B8 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsTrimUsnJournal @ 0x1C0110538 (NtfsTrimUsnJournal.c)
 *     NtOfsPostNewLength @ 0x1C011B7F0 (NtOfsPostNewLength.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C014AB30 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsTryOpenFcb @ 0x1C01773E0 (NtfsTryOpenFcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     TxfReadTxfDataAttribute @ 0x1C019130C (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommitHelper(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  const CLFS_LSN *v5; // r12
  int v7; // ebx
  __int64 v8; // r14
  __int64 v9; // r12
  int v10; // r8d
  int v11; // r9d
  int v12; // eax
  unsigned __int16 v13; // ax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v18; // [rsp+88h] [rbp-F8h]
  char v19; // [rsp+D8h] [rbp-A8h] BYREF
  char v20; // [rsp+D9h] [rbp-A7h]
  char v21; // [rsp+DAh] [rbp-A6h]
  int v22[2]; // [rsp+E0h] [rbp-A0h]
  int v23; // [rsp+E8h] [rbp-98h]
  unsigned __int16 v24; // [rsp+ECh] [rbp-94h]
  __int64 v26; // [rsp+F8h] [rbp-88h]
  __int64 v27; // [rsp+100h] [rbp-80h]
  _QWORD v28[6]; // [rsp+110h] [rbp-70h] BYREF
  __int64 v29; // [rsp+140h] [rbp-40h]

  v5 = a2;
  v7 = 0;
  v23 = 0;
  *(_QWORD *)v22 = 0LL;
  v8 = *(_QWORD *)(a1 + 96);
  v26 = v8;
  v20 = 1;
  v21 = 0;
  v24 = 0;
  memset(v28, 0, sizeof(v28));
  v29 = 0LL;
  v19 = 1;
  while ( 1 )
  {
    if ( a4 < 0x48u )
    {
LABEL_47:
      if ( v7 == -1073741128 || v7 == -1073741697 || v7 == -1073741738 )
        return 0;
      return (unsigned int)v7;
    }
    if ( (unsigned __int64)*(unsigned int *)(a3 + 8) + 8 > a4 )
      break;
    *(_QWORD *)v22 = 0LL;
    if ( v7 == -1073741432 )
      NtfsCheckpointForLogFileFull(a1);
    if ( v7 == -1073741697 )
    {
      v13 = v24++;
      if ( v13 >= 3u )
        goto LABEL_29;
      NtfsAcquireCheckpointSynchronization(a1, v8, 18);
      if ( (*(_DWORD *)(v8 + 4) & 0x180001) == 0x80001 )
      {
        v14 = *(_QWORD *)(v8 + 40);
        if ( v14 )
          NtfsTrimUsnJournal(a1, v14, 0, 0LL);
      }
    }
    v23 = 0;
    NtfsAcquireSharedVcb(a1, v8, 0);
    v21 = 1;
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      v7 = NtfsTryOpenFcb(a1, v8, *(_QWORD *)(a3 + 16));
      v23 = v7;
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      v19 = 0;
      if ( v7 < 0 || (*(_DWORD *)(*(_QWORD *)v22 + 4LL) & 0x40000) == 0 )
        goto LABEL_36;
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, *(__int64 *)v22, *(_DWORD *)(a3 + 48));
      if ( (*(_DWORD *)(v8 + 4) & 0x80000) == 0 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        goto LABEL_38;
      }
      if ( (unsigned __int8)TxfReadTxfDataAttribute(a1, *(_QWORD *)v22, v28) )
      {
        if ( *(_WORD *)(*(_QWORD *)v22 + 188LL) )
        {
          if ( *(_QWORD *)(*(_QWORD *)v22 + 304LL) == *(_QWORD *)a3
            && !ClfsLsnGreater((const CLFS_LSN *)(*(_QWORD *)v22 + 232LL), v5 + 48)
            && (!ClfsLsnEqual((const CLFS_LSN *)(*(_QWORD *)v22 + 232LL), v5 + 48) || HIDWORD(v29) < *a5) )
          {
            v9 = *(_QWORD *)(v8 + 40);
            v27 = v9;
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, v9, 0);
            *(_DWORD *)(a3 + 48) |= 0x400000u;
            NtfsWriteFcbUsnRecordToJournal(a1, *(__int64 *)v22, a3 + 8, v9, 0LL, 0LL);
            if ( a2 == (const CLFS_LSN *)-384LL || (v12 = 1, (*(_DWORD *)(*(_QWORD *)v22 + 4LL) & 0x100000) != 0) )
              v12 = 0;
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v22[0],
              v10,
              v11,
              v18,
              0,
              v12,
              (__int64)&a2[48],
              0LL,
              0LL,
              0LL,
              (__int64)a5,
              0LL);
            NtfsCheckpointCurrentTransaction(a1);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v22 + 104LL) + 8LL));
            *(_QWORD *)(*(_QWORD *)v22 + 280LL) = *(_QWORD *)(a3 + 32);
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)v22 + 104LL) + 8LL));
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v9 + 176) + 104LL) + 64LL)) )
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v9 + 176), 0);
            if ( a4 == *(unsigned int *)(a3 + 8) + 8LL )
              NtOfsPostNewLength(a1, v9);
            goto LABEL_38;
          }
LABEL_36:
          v7 = 0;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0x313CA9u);
          v7 = -1073741738;
        }
        v23 = v7;
        goto LABEL_38;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x313C68u);
      v7 = -1073741202;
      v23 = -1073741202;
    }
LABEL_29:
    v20 = 0;
LABEL_38:
    if ( *(_QWORD *)v22 )
    {
      ExAcquirePushLockSharedEx(v8 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v22 + 28LL));
      ExReleasePushLockEx(v8 + 656, 0LL);
      v15 = *(_QWORD *)v22;
      if ( (*(_DWORD *)(*(_QWORD *)v22 + 4LL) & 0x100) == 0 )
      {
        NtfsTeardownStructures(a1, *(__int64 *)v22, 0LL, 0, &v19);
        v15 = *(_QWORD *)v22;
      }
      if ( !v19 )
      {
        NtfsReleaseFcbWithPaging(a1, v15);
        v19 = 1;
      }
      v7 = v23;
    }
    NtfsPurgeFileRecordCache(a1);
    if ( v21 )
    {
      NtfsReleaseVcb(v16, v8);
      v21 = 0;
    }
    a4 += -8 - *(_WORD *)(a3 + 8);
    a3 += 8LL + *(unsigned int *)(a3 + 8);
    ++*a5;
    NtfsCleanupIrpContext(a1, 0);
    *(_QWORD *)v22 = 0LL;
    v5 = a2;
    if ( !v20 )
      goto LABEL_47;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313C0Du);
  return 3222863920LL;
}
