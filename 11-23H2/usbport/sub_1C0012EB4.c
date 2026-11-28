/*
 * XREFs of sub_1C0012EB4 @ 0x1C0012EB4
 * Callers:
 *     sub_1C000BF50 @ 0x1C000BF50 (sub_1C000BF50.c)
 * Callees:
 *     sub_1C0012F58 @ 0x1C0012F58 (sub_1C0012F58.c)
 */

__int64 __fastcall sub_1C0012EB4(__int64 a1, _DWORD *a2)
{
  _DWORD *v3; // rcx
  __int64 result; // rax

  if ( a2[4] != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)a2, 0x50456368uLL, 0LL);
  v3 = *(_DWORD **)(a1 + 64);
  if ( *v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v3, 0x4F444648uLL, 0LL);
  result = (unsigned int)a2[24];
  if ( a2[19] == 2 )
  {
    if ( (a2[8] & 2) == 0 )
      sub_1C0012F58(v3, a2, 3LL, 1329874504LL);
    result = 4LL;
    a2[20] = 3;
    a2[24] = 4;
    a2[19] = 3;
  }
  return result;
}
