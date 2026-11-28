/*
 * XREFs of sub_1801530B8 @ 0x1801530B8
 * Callers:
 *     sub_1800AA078 @ 0x1800AA078 (sub_1800AA078.c)
 *     sub_18015320C @ 0x18015320C (sub_18015320C.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     SetThreadToken @ 0x18005FB70 (SetThreadToken.c)
 */

signed int __fastcall sub_1801530B8(__int64 a1, void *a2)
{
  signed int result; // eax

  if ( SetThreadToken(0LL, a2) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
