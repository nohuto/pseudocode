/*
 * XREFs of NtfsFreeFcbUsnRecord @ 0x1C00E8748
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteFcb @ 0x1C0133660 (NtfsDeleteFcb.c)
 *     NtfsTrimUsnJournal @ 0x1C0145BB4 (NtfsTrimUsnJournal.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C0180378 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01808C0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01AF930 (TxfMarkObjectAsClfsLog.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C000CEC4 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 */

__int64 __fastcall NtfsFreeFcbUsnRecord(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  char *v4; // r8
  char *v5; // rcx
  char *v6; // rdx
  _QWORD *v7; // r9
  __int64 *v8; // rcx
  __int64 v9; // rdx
  __int64 **v10; // rax
  __int64 *v11; // rcx
  __int64 *v12; // rdx
  __int64 **v13; // rax

  result = *a2;
  if ( *(_QWORD *)(*a2 + 288) )
  {
    v4 = (char *)(a1 + 224);
    v5 = v4;
    if ( *((_QWORD *)v4 + 1) == result )
    {
LABEL_10:
      *(_OWORD *)(v5 + 8) = 0LL;
      *(_OWORD *)(v5 + 24) = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v6 = *(char **)v5;
        if ( !*(_QWORD *)v5 )
          break;
        v7 = v5;
        v5 = *(char **)v5;
        if ( *((_QWORD *)v6 + 1) == result )
        {
          if ( v6 == v4 )
            goto LABEL_10;
          *v7 = *(_QWORD *)v6;
          ExFreePoolWithTag(v5, 0);
          break;
        }
      }
    }
    if ( !*(_QWORD *)(*(_QWORD *)(*a2 + 288) + 32LL) )
      goto LABEL_5;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*a2 + 96) + 1992LL));
    v8 = (__int64 *)(*(_QWORD *)(*a2 + 288) + 32LL);
    v9 = *v8;
    if ( *v8 )
    {
      if ( *(__int64 **)(v9 + 8) != v8 )
        goto LABEL_19;
      v10 = *(__int64 ***)(*(_QWORD *)(*a2 + 288) + 40LL);
      if ( *v10 != v8 )
        goto LABEL_19;
      *v10 = (__int64 *)v9;
      *(_QWORD *)(v9 + 8) = v10;
      v11 = (__int64 *)(*(_QWORD *)(*a2 + 288) + 16LL);
      v12 = (__int64 *)*v11;
      if ( *v11 )
      {
        if ( (__int64 *)v12[1] == v11 )
        {
          v13 = *(__int64 ***)(*(_QWORD *)(*a2 + 288) + 24LL);
          if ( *v13 == v11 )
          {
            *v13 = v12;
            v12[1] = (__int64)v13;
            *(_QWORD *)(*(_QWORD *)(*a2 + 288) + 16LL) = 0LL;
            goto LABEL_18;
          }
        }
LABEL_19:
        __fastfail(3u);
      }
    }
LABEL_18:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*a2 + 96) + 1992LL));
LABEL_5:
    NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((PVOID *)(*a2 + 288));
    result = *a2;
    *(_QWORD *)(*a2 + 288) = 0LL;
  }
  return result;
}
