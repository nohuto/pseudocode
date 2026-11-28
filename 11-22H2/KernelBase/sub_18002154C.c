/*
 * XREFs of sub_18002154C @ 0x18002154C
 * Callers:
 *     sub_180022914 @ 0x180022914 (sub_180022914.c)
 *     sub_1800237D8 @ 0x1800237D8 (sub_1800237D8.c)
 *     sub_18005BC30 @ 0x18005BC30 (sub_18005BC30.c)
 *     sub_18005BFC4 @ 0x18005BFC4 (sub_18005BFC4.c)
 *     sub_18005C078 @ 0x18005C078 (sub_18005C078.c)
 *     sub_18005C7F0 @ 0x18005C7F0 (sub_18005C7F0.c)
 *     sub_180082760 @ 0x180082760 (sub_180082760.c)
 *     sub_1800AA0E8 @ 0x1800AA0E8 (sub_1800AA0E8.c)
 *     sub_180135C6C @ 0x180135C6C (sub_180135C6C.c)
 * Callees:
 *     sub_1800215EC @ 0x1800215EC (sub_1800215EC.c)
 *     lstrlenW @ 0x1800228F0 (lstrlenW.c)
 *     sub_180022C04 @ 0x180022C04 (sub_180022C04.c)
 */

__int64 __fastcall sub_18002154C(__int64 a1, const WCHAR *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v6; // rdi
  __int64 result; // rax

  v3 = a3;
  if ( !a2 )
    return 2147942487LL;
  v6 = -1LL;
  do
    ++v6;
  while ( *(_WORD *)(*(_QWORD *)(a1 + 136) + 2 * v6) );
  if ( a3 == -1 )
    v3 = lstrlenW(a2);
  result = sub_180022C04(a1, (unsigned int)v6 + v3 + 1);
  if ( (int)result >= 0 )
    return sub_1800215EC(*(_QWORD *)(a1 + 136), *(unsigned int *)(a1 + 144), a2, v3);
  return result;
}
