/*
 * XREFs of TxfPostTransactionRelatedWorkItem @ 0x1C028CC54
 * Callers:
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C00636F0 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 *     TxfReferenceTransactionForCreate @ 0x1C0187A6C (TxfReferenceTransactionForCreate.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0188150 (TxfSetupTransactionContextFromFcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A880 (TxfPrepareFileForTxfLogging.c)
 *     TxfGetImplicitTrans @ 0x1C018D604 (TxfGetImplicitTrans.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C027BA44 (TxfReferenceTransactionForIsolation.c)
 * Callees:
 *     TxfDereferenceTransaction @ 0x1C019D3D4 (TxfDereferenceTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C019D880 (TxfSearchAddTxfFcbCleanupList.c)
 */

_DWORD *__fastcall TxfPostTransactionRelatedWorkItem(__int64 a1, int a2, __int64 a3, char a4, char a5)
{
  _DWORD *v8; // rsi
  __int64 v10[4]; // [rsp+38h] [rbp-20h] BYREF

  v10[0] = a3;
  v8 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
  v8[4] |= a2;
  if ( !a4 )
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL), 1u);
  *((_QWORD *)v8 + 3) = a3;
  ++*(_DWORD *)(a3 + 4);
  if ( a5 )
  {
    if ( *(_WORD *)(a3 + 8) <= 1u )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
      TxfDereferenceTransaction(v10, 1);
      return v8;
    }
    TxfDereferenceTransaction(v10, 1);
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a3 + 24) + 80LL));
  return v8;
}
