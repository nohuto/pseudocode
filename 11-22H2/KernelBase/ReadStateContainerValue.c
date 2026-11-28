/*
 * XREFs of ReadStateContainerValue @ 0x180018C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_1800193B4 @ 0x1800193B4 (sub_1800193B4.c)
 *     sub_18001A8E4 @ 0x18001A8E4 (sub_18001A8E4.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151314 @ 0x180151314 (sub_180151314.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall ReadStateContainerValue(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v5; // eax
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  _BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v11[6]; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+10h]
  __int64 v13; // [rsp+80h] [rbp+18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF
  __int64 v15; // [rsp+90h] [rbp+28h] BYREF
  __int64 v16; // [rsp+98h] [rbp+30h] BYREF

  v16 = a4;
  v15 = a3;
  v14 = a2;
  v13 = a1;
  v5 = sub_18001A8E4(&stru_18029AD10);
  if ( v5 < 0 )
    sub_180015A00(
      (int)retaddr,
      147,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v5,
      "LogEvent READ_SETTING_START");
  v10[1] = 1;
  v11[0] = &v13;
  v11[1] = &v15;
  v11[2] = &a5;
  v11[3] = &v16;
  v11[4] = &v14;
  v6 = sub_1800193B4(v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( v6 != -2147024774 && v6 != -2147020584 )
    {
      sub_1800183EC((__int64)L"ReadStateContainerValue", v6);
      sub_180015C60((int)retaddr, 1434, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v7);
      if ( (v7 & 0x1FFF0000) != 0x70000 )
        sub_180151A94(retaddr, 1434LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v7);
    }
    RtlSetLastWin32Error((unsigned __int16)v7);
    sub_180151314(v10);
    return 0LL;
  }
  else
  {
    RtlSetLastWin32Error(0);
    v8 = sub_18001A8E4(&stru_18029AD00);
    if ( v8 < 0 )
      sub_180015A00(
        (int)retaddr,
        154,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        v8,
        "LogEvent READ_SETTING_STOP");
    return 1LL;
  }
}
