/*
 * XREFs of sub_18005DB34 @ 0x18005DB34
 * Callers:
 *     sub_18005D6E8 @ 0x18005D6E8 (sub_18005D6E8.c)
 *     sub_18005DA48 @ 0x18005DA48 (sub_18005DA48.c)
 *     sub_18005DAFC @ 0x18005DAFC (sub_18005DAFC.c)
 *     sub_180183C88 @ 0x180183C88 (sub_180183C88.c)
 *     sub_180183E70 @ 0x180183E70 (sub_180183E70.c)
 * Callees:
 *     sub_18005D8E8 @ 0x18005D8E8 (sub_18005D8E8.c)
 */

_QWORD *__fastcall sub_18005DB34(__int64 a1, __int64 a2)
{
  _QWORD *i; // rdx
  _QWORD *v6; // rcx
  _QWORD *v7; // rax

  for ( i = *(_QWORD **)(a1 + 24); ; i = (_QWORD *)*i )
  {
    if ( !i )
      return 0LL;
    if ( a2 == i[2] )
      break;
  }
  if ( i != *(_QWORD **)(a1 + 24) )
  {
    v6 = (_QWORD *)i[1];
    v7 = (_QWORD *)*i;
    if ( v6 )
      *v6 = v7;
    if ( v7 )
      v7[1] = v6;
    sub_18005D8E8(a1, i);
  }
  return i;
}
