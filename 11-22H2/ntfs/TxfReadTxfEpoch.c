/*
 * XREFs of TxfReadTxfEpoch @ 0x1C01A6B34
 * Callers:
 *     TxfResetRm @ 0x1C0066278 (TxfResetRm.c)
 *     TxfIoCreateFile @ 0x1C01860FC (TxfIoCreateFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A880 (TxfPrepareFileForTxfLogging.c)
 *     TxfInitializeTxfDir @ 0x1C01A3128 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C01A5890 (TxfInitializeRootDirScb.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x1C01A6B6C (TxfReadTxfDataAttribute.c)
 */

char __fastcall TxfReadTxfEpoch(__int64 a1, __int64 a2, _DWORD *a3)
{
  char result; // al
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF

  v5 = 0LL;
  result = TxfReadTxfDataAttribute(a1, a2, &v5);
  if ( result )
  {
    *a3 = HIDWORD(v5);
    return 1;
  }
  return result;
}
