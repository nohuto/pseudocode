/*
 * XREFs of sub_18001BFA4 @ 0x18001BFA4
 * Callers:
 *     sub_180016F00 @ 0x180016F00 (sub_180016F00.c)
 *     sub_18006F068 @ 0x18006F068 (sub_18006F068.c)
 *     sub_18007C3E8 @ 0x18007C3E8 (sub_18007C3E8.c)
 *     sub_1800825C8 @ 0x1800825C8 (sub_1800825C8.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001BFF8 @ 0x18001BFF8 (sub_18001BFF8.c)
 */

__int64 __fastcall sub_18001BFA4(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  int v4; // esi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a1 + 88;
  if ( *(_QWORD *)(a1 + 88) )
  {
    *a2 = v2;
    return 0LL;
  }
  v4 = sub_18001BFF8(a1, 1LL, a1 + 88);
  if ( v4 >= 0 )
  {
    *a2 = v2;
    return 0LL;
  }
  sub_180015A00(
    (int)retaddr,
    1584,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    v4,
    "GetStateRootPathInternal");
  return (unsigned int)v4;
}
