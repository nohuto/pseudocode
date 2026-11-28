/*
 * XREFs of sub_18015299C @ 0x18015299C
 * Callers:
 *     sub_1801541E0 @ 0x1801541E0 (sub_1801541E0.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1800186A0 @ 0x1800186A0 (sub_1800186A0.c)
 */

__int64 __fastcall sub_18015299C(__int64 a1, int a2)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = sub_1800186A0(&stru_18034BF90, a1, a2);
  if ( v4 >= 0 )
    return 0LL;
  v6 = a2;
  sub_180015A00(
    (int)retaddr,
    53,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    v4,
    "LogEvent %ws hr 0x%0x",
    a1,
    v6);
  return (unsigned int)v4;
}
