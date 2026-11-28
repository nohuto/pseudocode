/*
 * XREFs of WriteStateContainerValue @ 0x180017350
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800173FC @ 0x1800173FC (sub_1800173FC.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_18001A8E4 @ 0x18001A8E4 (sub_18001A8E4.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 WriteStateContainerValue(__int64 a1, __int64 a2, int a3, ...)
{
  int v3; // eax
  int v4; // eax
  int v5; // ebx
  int v6; // eax
  _QWORD v8[7]; // [rsp+30h] [rbp-38h] BYREF
  void *retaddr; // [rsp+78h] [rbp+10h]
  __int64 v10; // [rsp+80h] [rbp+18h] BYREF
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF
  int v12; // [rsp+90h] [rbp+28h] BYREF
  __int64 v13; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  __int64 v15; // [rsp+A0h] [rbp+38h] BYREF
  va_list va1; // [rsp+A0h] [rbp+38h]
  va_list va2; // [rsp+A8h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v15 = va_arg(va2, _QWORD);
  v12 = a3;
  v11 = a2;
  v10 = a1;
  v3 = sub_18001A8E4(&stru_18029ACB0);
  if ( v3 < 0 )
    sub_180015A00(
      (int)retaddr,
      133,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v3,
      "LogEvent WRITE_SETTING_START");
  v8[0] = &v10;
  v8[1] = &v12;
  va_copy((va_list)&v8[2], va);
  va_copy((va_list)&v8[3], va1);
  v8[4] = &v11;
  va_copy((va_list)&v8[5], va2);
  v4 = sub_1800173FC(v8);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800183EC(L"WriteStateContainerValue", (unsigned int)v4);
  v6 = sub_18001A8E4(&stru_18029ACC0);
  if ( v6 < 0 )
    sub_180015A00(
      (int)retaddr,
      140,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v6,
      "LogEvent WRITE_SETTING_STOP");
  if ( v5 < 0 )
  {
    sub_180015C60((int)retaddr, 1474, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
      sub_180151A94(
        retaddr,
        1474LL,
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
