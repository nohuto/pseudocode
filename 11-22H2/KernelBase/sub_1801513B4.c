/*
 * XREFs of sub_1801513B4 @ 0x1801513B4
 * Callers:
 *     WriteStateAtomValue @ 0x1800174B0 (WriteStateAtomValue.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001A8E4 @ 0x18001A8E4 (sub_18001A8E4.c)
 */

void __fastcall sub_1801513B4(__int64 a1)
{
  int v1; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v1 = sub_18001A8E4(&stru_18029ACE0);
    if ( v1 < 0 )
      sub_180015A00(
        (int)retaddr,
        182,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        v1,
        "LogEvent WRITE_SETTING_IN_ATOM_STOP");
  }
}
