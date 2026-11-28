/*
 * XREFs of IPSecIsSaTSIPRangesOnly @ 0x1C01A6744
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C02679A4 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaTSIPRangesOnly(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x200;
}
