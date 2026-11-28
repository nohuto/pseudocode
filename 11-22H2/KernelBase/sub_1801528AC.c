/*
 * XREFs of sub_1801528AC @ 0x1801528AC
 * Callers:
 *     sub_180018B4C @ 0x180018B4C (sub_180018B4C.c)
 *     sub_18001A25C @ 0x18001A25C (sub_18001A25C.c)
 *     sub_18006ED20 @ 0x18006ED20 (sub_18006ED20.c)
 *     sub_180153F30 @ 0x180153F30 (sub_180153F30.c)
 *     sub_180154654 @ 0x180154654 (sub_180154654.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1800186A0 @ 0x1800186A0 (sub_1800186A0.c)
 */

__int64 __fastcall sub_1801528AC(__int64 a1, int a2)
{
  int v4; // ebx
  int v6; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v4 = sub_1800186A0(&stru_18034BF10, a1, a2);
  if ( v4 >= 0 )
    return 0LL;
  v6 = a2;
  sub_180015A00(
    (int)retaddr,
    75,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    v4,
    "LogEvent %ws hr 0x%0x",
    a1,
    v6);
  return (unsigned int)v4;
}
