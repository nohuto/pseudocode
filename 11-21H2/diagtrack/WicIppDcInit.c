/*
 * XREFs of WicIppDcInit @ 0x1801702C8
 * Callers:
 *     _dynamic_initializer_for__g_ippDcStaticInit__ @ 0x18000F800 (_dynamic_initializer_for__g_ippDcStaticInit__.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *__fastcall WicIppDcInit(char a1))()
{
  __int64 (__fastcall *result)(); // rax

  g_pfnIppsDeflateLZ77_8u = (__int64)px_ippsDeflateLZ77_8u;
  g_pfnIppsDeflateHuff_8u = (__int64)px_ippsDeflateHuff_8u;
  g_pfnIppsSet_32s = (__int64)px_ippsSet_32s;
  g_pfnIppsAdler32_8u = (__int64)px_ippsAdler32_8u;
  g_pfnIppsMove_8u = (__int64)px_ippsMove_8u;
  result = y8_ippsCRC32_8u;
  if ( (a1 & 8) != 0 )
  {
    g_pfnIppsAdler32_8u = (__int64)m7_ippsAdler32_8u;
    g_pfnIppsDeflateLZ77_8u = (__int64)px_ippsDeflateLZ77_8u;
    g_pfnIppsDeflateHuff_8u = (__int64)m7_ippsDeflateHuff_8u;
    g_pfnIppsSet_32s = (__int64)m7_ippsSet_32s;
    g_pfnIppsMove_8u = (__int64)m7_ippsMove_8u;
  }
  if ( (a1 & 0x10) != 0 )
  {
    g_pfnIppsDeflateLZ77_8u = (__int64)u8_ippsDeflateLZ77_8u;
    g_pfnIppsMove_8u = (__int64)u8_ippsMove_8u;
  }
  if ( (a1 & 0x40) != 0 )
    result = y8_ippsCRC32_8u;
  g_pfnIppsCRC32_8u = (__int64)y8_ippsCRC32_8u;
  return result;
}
