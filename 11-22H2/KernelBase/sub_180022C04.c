/*
 * XREFs of sub_180022C04 @ 0x180022C04
 * Callers:
 *     sub_180021310 @ 0x180021310 (sub_180021310.c)
 *     sub_18002154C @ 0x18002154C (sub_18002154C.c)
 *     sub_180022800 @ 0x180022800 (sub_180022800.c)
 *     sub_180022914 @ 0x180022914 (sub_180022914.c)
 *     sub_18005843C @ 0x18005843C (sub_18005843C.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 *     sub_18005C7F0 @ 0x18005C7F0 (sub_18005C7F0.c)
 *     sub_1800AA0E8 @ 0x1800AA0E8 (sub_1800AA0E8.c)
 *     sub_180135130 @ 0x180135130 (sub_180135130.c)
 *     sub_180135C6C @ 0x180135C6C (sub_180135C6C.c)
 * Callees:
 *     sub_180021ADC @ 0x180021ADC (sub_180021ADC.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 */

__int64 __fastcall sub_180022C04(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  int v3; // esi
  unsigned int v5; // edi
  __int64 v7; // rbx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 144);
  v3 = 0;
  v5 = v2;
  if ( a2 > v2 )
  {
    do
      v5 *= 4;
    while ( a2 > v5 );
    if ( v5 != v2 )
    {
      v8 = 0LL;
      if ( is_mul_ok(v5, 2uLL) )
      {
        v3 = sub_180021ADC(a1, (v5 * (unsigned __int128)2uLL) >> 64, 2LL * v5, &v8);
        if ( v3 >= 0 )
        {
          v7 = v8;
          v3 = sub_180022D30(v8, v5, *(_QWORD *)(a1 + 136));
          sub_1800238F0(a1);
          *(_DWORD *)(a1 + 144) = v5;
          *(_QWORD *)(a1 + 136) = v7;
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
