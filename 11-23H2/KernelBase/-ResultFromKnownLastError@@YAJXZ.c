/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x1800F468E
 * Callers:
 *     GetAcceptLanguagesA @ 0x180003EB0 (GetAcceptLanguagesA.c)
 *     SHLoadIndirectStringInternal @ 0x180020D70 (SHLoadIndirectStringInternal.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180022800 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180059118 (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005B3A0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18012E55C (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 */

signed int ResultFromKnownLastError(void)
{
  signed int result; // eax

  result = GetLastError();
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result >= 0 )
    return -2147467259;
  return result;
}
