/*
 * XREFs of HvpMapEntryGetFreeBin
 * Callers:
 *     HvCheckHive
 *     HvFreeHivePartial
 *     HvHiveCleanup
 *     HvpDropPagedBins
 *     HvpFindNextDirtyBlock
 *     HvpSetRangeProtection
 *     HvpTruncateBins
 * Callees:
 *     <none>
 */

__int64 __fastcall HvpMapEntryGetFreeBin(_BYTE *a1)
{
  if ( (a1[8] & 2) != 0 )
  {
    return *(_QWORD *)a1;
  }
  else
  {
    return 0LL;
  }
}
