/*
 * XREFs of sub_18012B200 @ 0x18012B200
 * Callers:
 *     sub_18012B0A4 @ 0x18012B0A4 (sub_18012B0A4.c)
 *     VerFindFileW @ 0x18012B2E0 (VerFindFileW.c)
 * Callees:
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 */

__int64 __fastcall sub_18012B200(_WORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax

  v5 = -1LL;
  v6 = 0LL;
  do
    ++v5;
  while ( *(_WORD *)(a2 + 2 * v5) );
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)(a3 + 2 * v7) );
  *a1 = 0;
  if ( (unsigned __int64)(v5 + v7 + 2) <= 0x104 )
  {
    sub_180022D30(a1, 261LL, a2);
    a1[260] = 0;
    v6 = -1LL;
    do
      ++v6;
    while ( a1[v6] );
    if ( v6 && a1[v6 - 1] != 92 && a1[v6 - 1] != 58 )
      a1[v6++] = 92;
    sub_180022D30(&a1[v6], 261 - v6, a3);
    a1[260] = 0;
  }
  return v6;
}
