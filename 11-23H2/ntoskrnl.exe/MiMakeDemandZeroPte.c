/*
 * XREFs of MiMakeDemandZeroPte
 * Callers:
 *     MiAddMappedPtes
 *     MiBuildImageControlArea
 *     MiChargeSegmentCommit
 *     MiInitializePrototypePtes
 *     MiParseImageSectionHeaders
 *     MiPrefetchDriverPages
 *     MmFreeNonCachedMemory
 * Callees:
 *     MiSwizzleInvalidPte
 */

__int64 __fastcall MiMakeDemandZeroPte(char a1)
{
  return MiSwizzleInvalidPte(32LL * (a1 & 0x1F));
}
