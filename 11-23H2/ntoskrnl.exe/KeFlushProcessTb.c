/*
 * XREFs of KeFlushProcessTb
 * Callers:
 *     KeSwapDirectoryTableBase
 *     MiDeleteFinalPageTables
 *     MiDeleteProcessShadow
 *     MmOutSwapProcess
 * Callees:
 *     KiFlushAddressSpaceTb
 */

char __fastcall KeFlushProcessTb(__int64 a1)
{
  char result; // al

  result = HvlEnlightenments;
  if ( (HvlEnlightenments & 1) != 0 )
  {
    return KiFlushAddressSpaceTb(a1 & 0xFFFFFFFFFFFFF000uLL, 0LL, 0LL, 0);
  }
  return result;
}
