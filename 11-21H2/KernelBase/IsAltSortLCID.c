/*
 * XREFs of IsAltSortLCID @ 0x1800532DC
 * Callers:
 *     GetWindowsLocaleDataByName @ 0x180036A58 (GetWindowsLocaleDataByName.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsAltSortLCID(int a1, int a2)
{
  __int64 result; // rax

  if ( (a1 & 0xF0000) != 0 )
    return 1LL;
  result = 0LL;
  if ( a1 == 1034 )
  {
    if ( a2 )
      return 1LL;
  }
  return result;
}
