/*
 * XREFs of DeleteStateAtomValue @ 0x18001ACD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_18001A8E4 @ 0x18001A8E4 (sub_18001A8E4.c)
 *     sub_18001AC14 @ 0x18001AC14 (sub_18001AC14.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall DeleteStateAtomValue(_RTL_SRWLOCK *a1, char *a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_18001A8E4(&stru_18029AF18);
  if ( v4 < 0 )
    sub_180015A00(
      (int)retaddr,
      203,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v4,
      "LogEvent DELETE_SETTING_IN_ATOM_START");
  if ( a1 )
  {
    v5 = sub_18001AC14(a1, a2);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_6;
    }
    sub_180015A00(
      (int)retaddr,
      1809,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      v5,
      "DeleteSetting %ws",
      a2);
  }
  else
  {
    v5 = -2147024890;
    sub_180013598(
      (int)retaddr,
      1807,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024890);
  }
  sub_1800183EC((__int64)L"DeleteStateAtomValue", v5);
LABEL_6:
  v6 = sub_18001A8E4(&stru_18029AF28);
  if ( v6 < 0 )
    sub_180015A00(
      (int)retaddr,
      210,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v6,
      "LogEvent DELETE_SETTING_IN_ATOM_STOP");
  if ( v5 < 0 )
  {
    sub_180015C60((int)retaddr, 1818, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
      sub_180151A94(
        retaddr,
        1818LL,
        "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (unsigned int)v5);
    RtlSetLastWin32Error((unsigned __int16)v5);
    return 0LL;
  }
  else
  {
    RtlSetLastWin32Error(0);
    return 1LL;
  }
}
