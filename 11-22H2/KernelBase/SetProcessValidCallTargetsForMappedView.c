/*
 * XREFs of SetProcessValidCallTargetsForMappedView @ 0x180177B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __cdecl SetProcessValidCallTargetsForMappedView(
        HANDLE Process,
        PVOID VirtualAddress,
        SIZE_T RegionSize,
        ULONG NumberOfOffsets,
        PCFG_CALL_TARGET_INFO OffsetInformation,
        HANDLE Section,
        ULONG64 ExpectedFileOffset)
{
  if ( Section )
    return sub_180079B7C(
             Process,
             VirtualAddress,
             RegionSize,
             NumberOfOffsets,
             (__int64)OffsetInformation,
             (__int64)Section,
             ExpectedFileOffset);
  sub_18002BF60(87);
  return 0;
}
