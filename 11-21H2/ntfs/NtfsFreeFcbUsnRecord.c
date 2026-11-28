/*
 * XREFs of NtfsFreeFcbUsnRecord @ 0x1C0100DD4
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsTrimUsnJournal @ 0x1C0110538 (NtfsTrimUsnJournal.c)
 *     NtfsDeleteFcb @ 0x1C0127670 (NtfsDeleteFcb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0173918 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01763F0 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01A7D78 (TxfMarkObjectAsClfsLog.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C000D858 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 */

__int64 __fastcall NtfsFreeFcbUsnRecord(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  _QWORD *v5; // r8
  char *v6; // rcx
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  _QWORD *v9; // r9
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v12; // rdx
  __int64 **v13; // rcx
  __int64 *v14; // rax
  __int64 *v15; // rdx
  __int64 **v16; // rcx

  result = *a2;
  if ( *(_QWORD *)(*a2 + 288) )
  {
    v5 = (_QWORD *)(a1 + 240);
    v6 = (char *)(a1 + 240);
    if ( *(_QWORD *)(a1 + 248) == result )
    {
LABEL_10:
      *(_OWORD *)(v6 + 8) = 0LL;
      *(_OWORD *)(v6 + 24) = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v7 = *(_QWORD **)v6;
        if ( !*(_QWORD *)v6 )
          break;
        v9 = v6;
        v6 = *(char **)v6;
        if ( v7[1] == result )
        {
          if ( v7 == v5 )
            goto LABEL_10;
          *v9 = *v7;
          ExFreePoolWithTag(v6, 0);
          break;
        }
      }
    }
    v8 = *a2;
    if ( !*(_QWORD *)(*(_QWORD *)(*a2 + 288) + 32LL) )
      goto LABEL_5;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 96) + 1992LL));
    v10 = *a2;
    v11 = (__int64 *)(*(_QWORD *)(*a2 + 288) + 32LL);
    v12 = *v11;
    if ( *v11 )
    {
      if ( *(__int64 **)(v12 + 8) != v11 )
        goto LABEL_19;
      v13 = *(__int64 ***)(*(_QWORD *)(*a2 + 288) + 40LL);
      if ( *v13 != v11 )
        goto LABEL_19;
      *v13 = (__int64 *)v12;
      *(_QWORD *)(v12 + 8) = v13;
      v10 = *a2;
      v14 = (__int64 *)(*(_QWORD *)(*a2 + 288) + 16LL);
      v15 = (__int64 *)*v14;
      if ( *v14 )
      {
        if ( (__int64 *)v15[1] == v14 )
        {
          v16 = *(__int64 ***)(*(_QWORD *)(*a2 + 288) + 24LL);
          if ( *v16 == v14 )
          {
            *v16 = v15;
            v15[1] = (__int64)v16;
            *(_QWORD *)(*(_QWORD *)(*a2 + 288) + 16LL) = 0LL;
            v10 = *a2;
            goto LABEL_18;
          }
        }
LABEL_19:
        __fastfail(3u);
      }
    }
LABEL_18:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v10 + 96) + 1992LL));
    v8 = *a2;
LABEL_5:
    NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt((__int64 *)(v8 + 288));
    result = *a2;
    *(_QWORD *)(*a2 + 288) = 0LL;
  }
  return result;
}
