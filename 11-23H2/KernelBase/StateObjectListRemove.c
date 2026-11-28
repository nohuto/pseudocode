/*
 * XREFs of StateObjectListRemove @ 0x18005D9EC
 * Callers:
 *     EnumTableClear @ 0x18005D800 (EnumTableClear.c)
 *     StateObjectListClear @ 0x18005D8E8 (StateObjectListClear.c)
 *     EnumTableRemoveKey @ 0x18005D938 (EnumTableRemoveKey.c)
 * Callees:
 *     StateObjectListFind @ 0x18005DA24 (StateObjectListFind.c)
 */

_QWORD *__fastcall StateObjectListRemove(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v3; // r10
  _QWORD *v4; // r9
  __int64 v5; // rax

  result = (_QWORD *)StateObjectListFind(a1, a2);
  v4 = result;
  if ( result )
  {
    v5 = *result;
    *(_QWORD *)(v3 + 24) = v5;
    if ( v5 )
      *(_QWORD *)(v5 + 8) = 0LL;
    return v4;
  }
  return result;
}
