/*
 * XREFs of TxfCloseInternalTxfDirectory @ 0x1C0291AE4
 * Callers:
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02709D8 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C00169C0 (NtfsDecrementCloseCounts.c)
 */

void __fastcall TxfCloseInternalTxfDirectory(_QWORD *a1)
{
  __int64 v2; // rdx

  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1[3] + 800LL));
  v2 = a1[10];
  if ( v2 && !a1[9] )
  {
    a1[10] = 0LL;
    NtfsDecrementCloseCounts(0, v2, 0LL, a1 == *(_QWORD **)(a1[2] + 6312LL), 0, 1, 0LL);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a1[3] + 800LL));
}
