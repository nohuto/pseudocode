/*
 * XREFs of ?ResultFromKnownLastError@@YAJXZ @ 0x180003DDC
 * Callers:
 *     GetAcceptLanguagesA @ 0x180005C80 (GetAcceptLanguagesA.c)
 *     SHLoadIndirectStringInternal @ 0x18003BA50 (SHLoadIndirectStringInternal.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180040530 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrA@@AEAAJPEBGK@Z @ 0x180059B6C (-_SetStr@ShStrA@@AEAAJPEBGK@Z.c)
 * Callees:
 *     GetLastError @ 0x180052D80 (GetLastError.c)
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
