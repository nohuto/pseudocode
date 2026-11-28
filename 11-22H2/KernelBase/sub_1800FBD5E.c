/*
 * XREFs of sub_1800FBD5E @ 0x1800FBD5E
 * Callers:
 *     GetAcceptLanguagesA @ 0x180003EB0 (GetAcceptLanguagesA.c)
 *     SHLoadIndirectStringInternal @ 0x180020D70 (SHLoadIndirectStringInternal.c)
 *     sub_180022800 @ 0x180022800 (sub_180022800.c)
 *     sub_180059228 @ 0x180059228 (sub_180059228.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 *     sub_180135C6C @ 0x180135C6C (sub_180135C6C.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 */

signed int sub_1800FBD5E()
{
  signed int result; // eax

  result = GetLastError();
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  if ( result >= 0 )
    return -2147467259;
  return result;
}
