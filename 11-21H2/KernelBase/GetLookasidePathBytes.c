/*
 * XREFs of GetLookasidePathBytes @ 0x18015064C
 * Callers:
 *     GetLookasidePathMachine @ 0x180150678 (GetLookasidePathMachine.c)
 *     GetLookasidePathUser @ 0x1801506D8 (GetLookasidePathUser.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetLookasidePathBytes(int a1, __int16 a2, unsigned __int16 a3, unsigned __int16 a4, __int16 a5)
{
  LOWORD(a1) = a2 + a1;
  if ( a3 > a4 )
    LOWORD(a1) = a3 + slash.Length - a4 + a1;
  LOWORD(a1) = a5 + a1;
  return (unsigned int)(a1 + 2);
}
