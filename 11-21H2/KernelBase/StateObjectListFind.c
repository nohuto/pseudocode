/*
 * XREFs of StateObjectListFind @ 0x180048A10
 * Callers:
 *     EnumTableGetKeyState @ 0x180048964 (EnumTableGetKeyState.c)
 *     EnumTableRemoveKey @ 0x18006E840 (EnumTableRemoveKey.c)
 *     StateObjectListRemove @ 0x18006E8F4 (StateObjectListRemove.c)
 *     EnumTableAddKey @ 0x18006F1C4 (EnumTableAddKey.c)
 *     EnumTableGetRootState @ 0x18006F84C (EnumTableGetRootState.c)
 * Callees:
 *     StateObjectListAdd @ 0x18006F3E8 (StateObjectListAdd.c)
 */

_QWORD *__fastcall StateObjectListFind(__int64 a1, __int64 a2)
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
    StateObjectListAdd(a1);
  }
  return i;
}
