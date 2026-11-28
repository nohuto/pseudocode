/*
 * XREFs of sub_1800FE0A4 @ 0x1800FE0A4
 * Callers:
 *     sub_18016DA28 @ 0x18016DA28 (sub_18016DA28.c)
 *     sub_18016E0F0 @ 0x18016E0F0 (sub_18016E0F0.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1800FE0A4(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  _QWORD *i; // rcx

  v2 = (_QWORD *)(a1 + 136);
  for ( i = *(_QWORD **)(a1 + 136); ; i = (_QWORD *)*i )
  {
    if ( i == v2 )
      return 0LL;
    if ( i[4] == *a2 )
      break;
  }
  return i;
}
