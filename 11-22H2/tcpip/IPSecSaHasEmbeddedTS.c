/*
 * XREFs of IPSecSaHasEmbeddedTS @ 0x1C01A58D8
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C0266974 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSaHasEmbeddedTS(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x100;
}
