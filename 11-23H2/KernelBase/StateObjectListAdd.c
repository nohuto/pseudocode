/*
 * XREFs of StateObjectListAdd @ 0x18005D7D8
 * Callers:
 *     LocalBaseRegEnumKey @ 0x180031090 (LocalBaseRegEnumKey.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     EnumTableAddKey @ 0x18005D5D8 (EnumTableAddKey.c)
 *     StateObjectListFind @ 0x18005DA24 (StateObjectListFind.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StateObjectListAdd(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    *a2 = result;
    result = *(_QWORD *)(a1 + 24);
    *(_QWORD *)(result + 8) = a2;
  }
  *(_QWORD *)(a1 + 24) = a2;
  a2[1] = 0LL;
  return result;
}
