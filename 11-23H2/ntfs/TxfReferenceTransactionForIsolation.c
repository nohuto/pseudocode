/*
 * XREFs of TxfReferenceTransactionForIsolation @ 0x1C027B844
 * Callers:
 *     TxfIsolatedOpenOfLockedFile @ 0x1C0107CD0 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C0107DA0 (NtfsOpenAttributeInExistingFile.c)
 *     TxfCheckPathComponent @ 0x1C0181E34 (TxfCheckPathComponent.c)
 *     NtfsQueryViewIndex @ 0x1C01A72F4 (NtfsQueryViewIndex.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0282A3C (TxfInsertReparseIsoEntry.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetTransactionRequest @ 0x1C002E8EC (TxfGetTransactionRequest.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C0063730 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfDereferenceTransaction @ 0x1C019D3A4 (TxfDereferenceTransaction.c)
 *     TxfParkRequest @ 0x1C019D7F4 (TxfParkRequest.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019D850 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C028CA54 (TxfPostTransactionRelatedWorkItem.c)
 */

void __fastcall TxfReferenceTransactionForIsolation(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  int TransactionRequest; // eax
  int v7; // r9d
  unsigned int v8; // edx
  _DWORD *v9; // rax

  if ( (*(_DWORD *)(a1 + 428) & 0x80008) == 0 && !TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 1, 0) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
    TransactionRequest = TxfGetTransactionRequest(a2, 1, 1);
    if ( TransactionRequest == 29 )
    {
      LOBYTE(v7) = 1;
      TxfPostTransactionRelatedWorkItem(a1, 256, a2, v7, 1);
      ExRaiseStatus(-1073741608);
    }
    if ( TransactionRequest == 30 )
    {
      if ( *(_DWORD *)(a2 + 436) < 4u )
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
      v8 = *(_DWORD *)(a2 + 432);
      if ( NtfsStatusDebugFlags
        && v8 != 294
        && v8
        && v8 - 298 > 1
        && v8 < 0xFFFFFFED
        && v8 != -1073741608
        && v8 != -1073741802
        && v8 != -1073741807
        && v8 + 2147483643 > 1
        && v8 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v8, 0x2801E6u);
      }
      NtfsRaiseStatusInternal(a1, *(_DWORD *)(a2 + 432), 0, 0, 2621926LL);
    }
    if ( a3 >= 2 && (*(_DWORD *)(a2 + 16) & 1) != 0 )
      TxfParkRequest(a1, *(_QWORD *)(a2 + 24) + 56LL, a2);
    v9 = TxfSearchAddTxfFcbCleanupList(a1, a2, 3, 0, 1);
    v9[4] |= 0x200u;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
  }
}
