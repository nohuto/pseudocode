/*
 * XREFs of StateObjectListAdd @ 0x18006F3E8
 * Callers:
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     StateObjectListFind @ 0x180048A10 (StateObjectListFind.c)
 *     EnumTableAddKey @ 0x18006F1C4 (EnumTableAddKey.c)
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
