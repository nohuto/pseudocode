/*
 * XREFs of TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F68
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1C0180AE0 (TxfWriteUsnRecordsAtCommit.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E8C64 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtOfsPostNewLength @ 0x1C00F16F8 (NtOfsPostNewLength.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C0118F10 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsAcquireSharedVcb @ 0x1C013672C (NtfsAcquireSharedVcb.c)
 *     NtfsTrimUsnJournal @ 0x1C0145AF4 (NtfsTrimUsnJournal.c)
 *     NtfsTryOpenFcb @ 0x1C0181538 (NtfsTryOpenFcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189EFC (NtfsCheckpointForLogFileFull.c)
 *     TxfReadTxfDataAttribute @ 0x1C01A6B6C (TxfReadTxfDataAttribute.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 */

__int64 __fastcall TxfWriteUsnRecordsAtCommitHelper(
        __int64 a1,
        const CLFS_LSN *a2,
        __int64 a3,
        unsigned __int16 a4,
        _DWORD *a5)
{
  int v7; // ebx
  __int64 v8; // r14
  _WORD *v9; // r13
  __int64 v10; // r13
  __int64 v11; // rax
  int v12; // r8d
  int v13; // r9d
  int v14; // eax
  unsigned __int16 v15; // ax
  __int64 v16; // rdx
  __int64 v17; // rdx
  int v19; // [rsp+88h] [rbp-108h]
  char v20; // [rsp+D8h] [rbp-B8h] BYREF
  char v21; // [rsp+D9h] [rbp-B7h]
  char v22; // [rsp+DAh] [rbp-B6h]
  __int64 v23; // [rsp+E0h] [rbp-B0h]
  int v24; // [rsp+E8h] [rbp-A8h]
  unsigned __int16 v25; // [rsp+ECh] [rbp-A4h]
  unsigned int *v27; // [rsp+F8h] [rbp-98h]
  __int64 v28; // [rsp+100h] [rbp-90h]
  __int64 v29; // [rsp+108h] [rbp-88h]
  _QWORD v30[6]; // [rsp+118h] [rbp-78h] BYREF
  __int64 v31; // [rsp+148h] [rbp-48h]

  v7 = 0;
  v24 = 0;
  v23 = 0LL;
  v8 = *(_QWORD *)(a1 + 96);
  v28 = v8;
  v21 = 1;
  v22 = 0;
  v25 = 0;
  memset(v30, 0, sizeof(v30));
  v31 = 0LL;
  v20 = 1;
  while ( 1 )
  {
    if ( a4 < 0x48u )
    {
LABEL_48:
      if ( v7 == -1073741128 || v7 == -1073741697 || v7 == -1073741738 )
        return 0;
      return (unsigned int)v7;
    }
    v9 = (_WORD *)(a3 + 8);
    v27 = (unsigned int *)(a3 + 8);
    if ( (unsigned __int64)*(unsigned int *)(a3 + 8) + 8 > a4 )
      break;
    v23 = 0LL;
    if ( v7 == -1073741432 )
      NtfsCheckpointForLogFileFull(a1);
    if ( v7 == -1073741697 )
    {
      v15 = v25++;
      if ( v15 >= 3u )
        goto LABEL_30;
      NtfsAcquireCheckpointSynchronization(a1, v8, 18);
      if ( (*(_DWORD *)(v8 + 4) & 0x180001) == 0x80001 )
      {
        v16 = *(_QWORD *)(v8 + 40);
        if ( v16 )
          NtfsTrimUsnJournal(a1, v16, 0, 0LL);
      }
    }
    v24 = 0;
    NtfsAcquireSharedVcb(a1, v8, 0);
    v22 = 1;
    if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x10000u;
      v7 = NtfsTryOpenFcb(a1, v8, *(_QWORD *)(a3 + 16));
      v24 = v7;
      *(_DWORD *)(a1 + 4) &= ~0x10000u;
      v20 = 0;
      if ( v7 < 0 || (*(_DWORD *)(v23 + 4) & 0x40000) == 0 )
        goto LABEL_37;
      NtfsPurgeKernelEaWhenUsnIsDisabled(a1, v23, *(_DWORD *)(a3 + 48));
      if ( (*(_DWORD *)(v8 + 4) & 0x80000) == 0 )
      {
        NtfsCheckpointCurrentTransaction(a1);
        goto LABEL_39;
      }
      if ( (unsigned __int8)TxfReadTxfDataAttribute(a1, v23, v30) )
      {
        if ( *(_WORD *)(v23 + 188) )
        {
          if ( *(_QWORD *)(v23 + 304) == *(_QWORD *)a3
            && !ClfsLsnGreater((const CLFS_LSN *)(v23 + 232), a2 + 48)
            && (!ClfsLsnEqual((const CLFS_LSN *)(v23 + 232), a2 + 48) || HIDWORD(v31) < *a5) )
          {
            v10 = *(_QWORD *)(v8 + 40);
            v29 = v10;
            NtfsAcquireExclusiveScbEx(a1, v10, 0);
            v11 = (__int64)v27;
            v27[10] |= 0x400000u;
            NtfsWriteFcbUsnRecordToJournal(a1, v23, v11, v10, 0LL, 0LL);
            if ( a2 == (const CLFS_LSN *)-384LL || (v14 = 1, (*(_DWORD *)(v23 + 4) & 0x100000) != 0) )
              v14 = 0;
            TxfUpdateTxfDataAttributeMembers(
              a1,
              v23,
              v12,
              v13,
              v19,
              0,
              v14,
              (__int64)&a2[48],
              0LL,
              0LL,
              0LL,
              (__int64)a5,
              0LL);
            NtfsCheckpointCurrentTransaction(a1);
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v23 + 104) + 8LL));
            *(_QWORD *)(v23 + 280) = *((_QWORD *)v27 + 3);
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v23 + 104) + 8LL));
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v10 + 176) + 104LL) + 64LL)) )
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 176), 0);
            if ( a4 == *v27 + 8LL )
              NtOfsPostNewLength(a1, (struct _KEVENT *)v10);
            v9 = v27;
            goto LABEL_39;
          }
LABEL_37:
          v7 = 0;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0x313CA9u);
          v7 = -1073741738;
        }
        v24 = v7;
        goto LABEL_39;
      }
    }
    else
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x313C68u);
      v7 = -1073741202;
      v24 = -1073741202;
    }
LABEL_30:
    v21 = 0;
LABEL_39:
    if ( v23 )
    {
      ExAcquirePushLockSharedEx(v8 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v23 + 28));
      ExReleasePushLockEx(v8 + 656, 0LL);
      v17 = v23;
      if ( (*(_DWORD *)(v23 + 4) & 0x100) == 0 )
      {
        NtfsTeardownStructures(a1, v23, 0LL, 0, &v20);
        v17 = v23;
      }
      if ( !v20 )
      {
        NtfsReleaseFcbWithPaging(a1, v17);
        v20 = 1;
      }
      v7 = v24;
    }
    NtfsPurgeFileRecordCache(a1);
    if ( v22 )
    {
      NtfsReleaseVcb(a1, v8);
      v22 = 0;
    }
    a4 = a4 - *v9 - 8;
    a3 += 8LL + *(unsigned int *)v9;
    ++*a5;
    NtfsCleanupIrpContext(a1, 0);
    v23 = 0LL;
    if ( !v21 )
      goto LABEL_48;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x313C0Du);
  return 3222863920LL;
}
