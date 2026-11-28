/*
 * XREFs of TxfCloseInternalTxfDirectory @ 0x1C029F3FC
 * Callers:
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     TxfShutdownRm @ 0x1C01C3DD4 (TxfShutdownRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C027E4A4 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 */

void __fastcall TxfCloseInternalTxfDirectory(_QWORD *a1)
{
  __int64 v2; // rdx

  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1[3] + 800LL));
  v2 = a1[10];
  if ( v2 && !a1[9] )
  {
    a1[10] = 0LL;
    NtfsDecrementCloseCounts(0, v2, 0LL, a1 == *(_QWORD **)(a1[2] + 6328LL), 0, 1, 0LL);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1[3] + 800LL));
}
