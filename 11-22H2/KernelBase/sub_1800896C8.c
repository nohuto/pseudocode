/*
 * XREFs of sub_1800896C8 @ 0x1800896C8
 * Callers:
 *     sub_180089538 @ 0x180089538 (sub_180089538.c)
 *     sub_180089690 @ 0x180089690 (sub_180089690.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1800896C8(__int64 a1, unsigned int a2)
{
  _DWORD *result; // rax
  __int64 v3; // r8

  if ( a2 >= *(_DWORD *)(a1 + 12) )
    return 0LL;
  result = (_DWORD *)(a1 + 16);
  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (_DWORD *)((char *)result + *result + ((*result & 3) != 0 ? 4 - (*result & 3u) : 0));
      --v3;
    }
    while ( v3 );
  }
  return result;
}
