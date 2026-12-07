/*
 * XREFs of TxfReadTxfEpoch
 * Callers:
 *     TxfInitializeRootDirScb
 *     TxfInitializeTxfDir
 *     TxfIoCreateFile
 *     TxfPrepareFileForTxfLogging
 *     TxfResetRm
 * Callees:
 *     TxfReadTxfDataAttribute
 */

bool __fastcall TxfReadTxfEpoch(_LIST_ENTRY *a1, __int64 a2, _DWORD *a3)
{
  bool result; // al
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF

  v5 = 0LL;
  result = TxfReadTxfDataAttribute(a1, a2, (__int64)&v5);
  if ( result )
  {
    *a3 = HIDWORD(v5);
    return 1;
  }
  return result;
}
