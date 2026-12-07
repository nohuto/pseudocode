/*
 * XREFs of RtlNumberOfClearBits
 * Callers:
 *     PopGetRemainingHibernateRangeDataSize
 *     PopSaveHiberContext
 *     ViThunkCreateSharedExportInformation
 *     ViThunkFindAllSharedExports
 *     ViThunkReplaceAllSharedExports
 * Callees:
 *     RtlNumberOfSetBits
 */

ULONG __stdcall RtlNumberOfClearBits(PRTL_BITMAP BitMapHeader)
{
  return BitMapHeader->SizeOfBitMap - RtlNumberOfSetBits(BitMapHeader);
}
