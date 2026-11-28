/*
 * XREFs of sub_1800592F8 @ 0x1800592F8
 * Callers:
 *     sub_180059228 @ 0x180059228 (sub_180059228.c)
 *     UrlUnescapeA @ 0x18005B730 (UrlUnescapeA.c)
 *     sub_18005C278 @ 0x18005C278 (sub_18005C278.c)
 * Callees:
 *     sub_180021ADC @ 0x180021ADC (sub_180021ADC.c)
 *     sub_180059344 @ 0x180059344 (sub_180059344.c)
 *     sub_18005C650 @ 0x18005C650 (sub_18005C650.c)
 */

__int64 __fastcall sub_1800592F8(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  int v3; // esi
  __int64 v6; // rbx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 80);
  v3 = 0;
  if ( a2 > v2 )
  {
    do
      v2 *= 4;
    while ( a2 > v2 );
    if ( v2 != *(_DWORD *)(a1 + 80) )
    {
      v7 = 0LL;
      if ( is_mul_ok(v2, 1uLL) )
      {
        v3 = sub_180021ADC(a1, (v2 * (unsigned __int128)1uLL) >> 64, v2, &v7);
        if ( v3 >= 0 )
        {
          v6 = v7;
          v3 = sub_18005C650(v7, v2, *(_QWORD *)(a1 + 72));
          sub_180059344(a1);
          *(_DWORD *)(a1 + 80) = v2;
          *(_QWORD *)(a1 + 72) = v6;
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
  }
  return (unsigned int)v3;
}
