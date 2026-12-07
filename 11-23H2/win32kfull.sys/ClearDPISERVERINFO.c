/*
 * XREFs of ?ClearDPISERVERINFO@@YAXPEAUtagDPISERVERINFO@@@Z
 * Callers:
 *     DestroyDpiMetricsCache
 *     UpdateDpiMetricsCacheDPISERVERINFO
 * Callees:
 *     DeleteMetricsFont
 *     memset_0
 */

void __fastcall ClearDPISERVERINFO(struct HLFONT__ **a1)
{
  DeleteMetricsFont(a1[1]);
  DeleteMetricsFont(a1[3]);
  memset_0(a1, 0, 0x68uLL);
}
