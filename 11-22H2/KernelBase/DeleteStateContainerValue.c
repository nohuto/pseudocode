/*
 * XREFs of DeleteStateContainerValue @ 0x18005EEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_18001A8E4 @ 0x18001A8E4 (sub_18001A8E4.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18005EF80 @ 0x18005EF80 (sub_18005EF80.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall DeleteStateContainerValue(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_18001A8E4(&stru_18029BB30);
  if ( v4 < 0 )
    sub_180015A00(
      (int)retaddr,
      161,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v4,
      "LogEvent DELETE_SETTING_START");
  if ( a1 )
  {
    v5 = sub_18005EF80(a1, a2);
    if ( v5 >= 0 )
    {
      v5 = 0;
      goto LABEL_6;
    }
    sub_180015A00(
      (int)retaddr,
      1493,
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
      1490,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024890);
  }
  sub_1800183EC((__int64)L"DeleteStateContainerValue", v5);
LABEL_6:
  v6 = sub_18001A8E4(&stru_18029BB20);
  if ( v6 < 0 )
    sub_180015A00(
      (int)retaddr,
      168,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v6,
      "LogEvent DELETE_SETTING_STOP");
  if ( v5 < 0 )
  {
    sub_180015C60((int)retaddr, 1502, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
      sub_180151A94(
        retaddr,
        1502LL,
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
