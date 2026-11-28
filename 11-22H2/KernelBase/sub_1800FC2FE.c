/*
 * XREFs of sub_1800FC2FE @ 0x1800FC2FE
 * Callers:
 *     sub_180145C48 @ 0x180145C48 (sub_180145C48.c)
 *     sub_180146314 @ 0x180146314 (sub_180146314.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1800FC2FE(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v4; // ecx
  _BOOL8 result; // rax

  result = 0;
  if ( a2 + 2 <= a3 && a2 + 2 >= a2 )
  {
    _mm_lfence();
    v4 = *(unsigned __int16 *)(a1 + 2LL * a2);
    if ( v4 + a2 + 2 <= a3 && !*(_WORD *)(a1 + 2LL * (v4 + a2 + 1)) )
      return 1;
  }
  return result;
}
