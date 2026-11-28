/*
 * XREFs of StateObjectListFind @ 0x18005DA24
 * Callers:
 *     EnumTableAddKey @ 0x18005D5D8 (EnumTableAddKey.c)
 *     EnumTableRemoveKey @ 0x18005D938 (EnumTableRemoveKey.c)
 *     StateObjectListRemove @ 0x18005D9EC (StateObjectListRemove.c)
 *     EnumTableGetKeyState @ 0x18017C638 (EnumTableGetKeyState.c)
 *     EnumTableGetRootState @ 0x18017C820 (EnumTableGetRootState.c)
 * Callees:
 *     StateObjectListAdd @ 0x18005D7D8 (StateObjectListAdd.c)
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
    StateObjectListAdd(a1, i);
  }
  return i;
}
