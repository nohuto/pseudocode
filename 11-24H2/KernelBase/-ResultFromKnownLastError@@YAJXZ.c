/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x180037508
 * Callers:
 *     UrlUnescapeW @ 0x180007FB0 (UrlUnescapeW.c)
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002EE50 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A30 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180037828 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     SHLoadIndirectString @ 0x180058D30 (SHLoadIndirectString.c)
 *     GetAcceptLanguagesA @ 0x180087BA0 (GetAcceptLanguagesA.c)
 * Callees:
 *     <none>
 */

signed int ResultFromKnownLastError(void)
{
  signed int result; // eax

  result = NtCurrentTeb()->LastErrorValue;
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result >= 0 )
    return -2147467259;
  return result;
}
