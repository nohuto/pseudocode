/*
 * XREFs of TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0173918
 * Callers:
 *     TxfTransMgrPrepareCommit @ 0x1C0173B00 (TxfTransMgrPrepareCommit.c)
 *     TxfTransMgrAbort @ 0x1C028B94C (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeFcbUsnRecord @ 0x1C0100DD4 (NtfsFreeFcbUsnRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0173194 (TxfCreateAndAcquireFcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfUsnProcessingForFilesOnModifiedListAtEOT(__int64 a1, __int64 a2, char a3)
{
  unsigned int v5; // edi
  char v6; // r14
  __int64 *i; // rdi
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11[8]; // [rsp+48h] [rbp-40h] BYREF
  __int64 v13; // [rsp+A8h] [rbp+20h] BYREF

  v5 = -1073741608;
  v6 = 0;
  while ( v5 == -1073741608 )
  {
    *(_QWORD *)(a1 + 384) = a2;
    for ( i = *(__int64 **)(a2 + 192); i != (__int64 *)(a2 + 192); i = (__int64 *)*i )
    {
      if ( *((_DWORD *)i + 19) )
      {
        if ( !v6 )
        {
          NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 0);
          v6 = 1;
        }
        v9 = TxfCreateAndAcquireFcb(
               a1,
               *(volatile signed __int32 **)(a2 + 208),
               *(i - 8),
               *((_BYTE *)i - 65) & 1,
               0,
               &v13);
        v10 = v9;
        v11[0] = v9;
        if ( a3 )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, v9, *((_DWORD *)i + 19) | 0x80000000, 1, 0LL, 0LL, 0LL);
          NtfsWriteUsnJournalChanges(a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        else
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 104) + 8LL));
          NtfsFreeFcbUsnRecord(a1, v11);
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 104) + 8LL));
        }
        NtfsReleaseFcbEx(a1, v10, 0);
        LOBYTE(v13) = 0;
        NtfsPurgeFileRecordCache(a1);
      }
    }
    v5 = 0;
  }
  if ( v6 )
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
  *(_QWORD *)(a1 + 384) = 0LL;
  return v5;
}
