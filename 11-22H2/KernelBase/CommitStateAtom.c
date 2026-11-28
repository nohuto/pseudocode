/*
 * XREFs of CommitStateAtom @ 0x180151AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_18001A8E4 @ 0x18001A8E4 (sub_18001A8E4.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 *     sub_180155950 @ 0x180155950 (sub_180155950.c)
 */

__int64 __fastcall CommitStateAtom(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  int v7; // eax
  int v8; // ebx
  int v9; // r9d
  int v10; // edx
  int v11; // eax
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v6 = sub_18001A8E4(&stru_18034C080);
  if ( v6 < 0 )
    sub_180015A00(
      retaddr,
      217,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v6,
      "LogEvent COMMIT_ATOM_START");
  if ( a3 && a1 )
  {
    v7 = sub_180155950(a3, a1, a2);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v8 = 0;
      goto LABEL_10;
    }
    v9 = v7;
    v10 = 1900;
  }
  else
  {
    v8 = -2147024890;
    v10 = 1897;
    v9 = -2147024890;
  }
  sub_180013598(retaddr, v10, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v9);
  sub_1800183EC((__int64)L"CommitStateAtom", v8);
LABEL_10:
  v11 = sub_18001A8E4(&stru_18034BFB0);
  if ( v11 < 0 )
    sub_180015A00(
      retaddr,
      224,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v11,
      "LogEvent COMMIT_ATOM_STOP");
  if ( v8 >= 0 )
  {
    RtlSetLastWin32Error(0);
    return 1LL;
  }
  else
  {
    sub_180015C60(retaddr, 1909, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v8);
    if ( (v8 & 0x1FFF0000) != 0x70000 )
      sub_180151A94(
        retaddr,
        1909LL,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (unsigned int)v8);
    RtlSetLastWin32Error((unsigned __int16)v8);
    return 0LL;
  }
}
