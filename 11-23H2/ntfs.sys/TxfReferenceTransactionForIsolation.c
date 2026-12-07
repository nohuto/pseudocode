/*
 * XREFs of TxfReferenceTransactionForIsolation
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 *     NtfsQueryViewIndex
 *     TxfCheckPathComponent
 *     TxfInsertReparseIsoEntry
 *     TxfIsolatedOpenOfLockedFile
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceTransaction
 *     TxfGetTransactionRequest
 *     TxfParkRequest
 *     TxfPostTransactionRelatedWorkItem
 *     TxfRaiseAndAbortAtTopLevelPriv
 *     TxfSearchAddTxfFcbCleanupList
 */

void __fastcall TxfReferenceTransactionForIsolation(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  int TransactionRequest; // eax
  unsigned int v7; // edx
  _DWORD *v8; // rax

  if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 && !TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 1, 0) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
    TransactionRequest = TxfGetTransactionRequest(a2, 1, 1);
    if ( TransactionRequest == 29 )
    {
      TxfPostTransactionRelatedWorkItem(a1, 256, a2, 1, 1);
      ExRaiseStatus(STATUS_CANT_WAIT);
    }
    if ( TransactionRequest == 30 )
    {
      if ( *(_DWORD *)(a2 + 436) < 4u )
      {
        TxfRaiseAndAbortAtTopLevelPriv(
          a1,
          a2,
          1,
          1,
          1,
          30,
          "TxfReferenceTransactionForIsolation",
          "TxfCallbacks.c",
          225);
      }
      v7 = *(_DWORD *)(a2 + 432);
      if ( NtfsStatusDebugFlags
        && v7 != 294
        && v7
        && v7 - 298 > 1
        && v7 < 0xFFFFFFED
        && v7 != -1073741608
        && v7 != -1073741802
        && v7 != -1073741807
        && v7 + 2147483643 > 1
        && v7 != 259 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v7, 0x2801E6u);
      }
      NtfsRaiseStatusInternal(a1, *(_DWORD *)(a2 + 432), 0LL, 0LL, 2621926LL);
    }
    if ( a3 >= 2 && (*(_DWORD *)(a2 + 16) & 1) != 0 )
    {
      TxfParkRequest(a1, *(_QWORD *)(a2 + 24) + 56LL, a2);
    }
    v8 = TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 0, 1);
    v8[4] |= 0x200u;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
  }
}
