/*
 * XREFs of sub_1C003F944 @ 0x1C003F944
 * Callers:
 *     sub_1C000FCE0 @ 0x1C000FCE0 (sub_1C000FCE0.c)
 *     sub_1C0015994 @ 0x1C0015994 (sub_1C0015994.c)
 *     sub_1C00372D8 @ 0x1C00372D8 (sub_1C00372D8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C003F944(int a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    LOBYTE(result) = a1 != 1;
    return (unsigned int)(result + 1);
  }
  return result;
}
