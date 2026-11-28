/*
 * XREFs of WriteStateAtomValue @ 0x1800174B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180017550 @ 0x180017550 (sub_180017550.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_18001A8E4 @ 0x18001A8E4 (sub_18001A8E4.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1801513B4 @ 0x1801513B4 (sub_1801513B4.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 *     sub_180152AF4 @ 0x180152AF4 (sub_180152AF4.c)
 */

__int64 WriteStateAtomValue(__int64 a1, __int64 a2, int a3, ...)
{
  int v3; // eax
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  ULONG v8; // ecx
  _BYTE v9[8]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v10[6]; // [rsp+38h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+10h]
  __int64 v12; // [rsp+80h] [rbp+18h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h] BYREF
  int v14; // [rsp+90h] [rbp+28h] BYREF
  __int64 v15; // [rsp+98h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  v14 = a3;
  v13 = a2;
  v12 = a1;
  v3 = sub_18001A8E4(&stru_18029ACD0);
  if ( v3 < 0 )
    sub_180015A00(
      (int)retaddr,
      175,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      v3,
      "LogEvent WRITE_SETTING_IN_ATOM_START");
  v9[1] = 1;
  v10[0] = &v12;
  v10[1] = &v14;
  va_copy((va_list)&v10[2], va);
  va_copy((va_list)&v10[3], va1);
  v10[4] = &v13;
  v4 = sub_180017550(v10);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_1800183EC(L"WriteStateAtomValue", (unsigned int)v4);
    if ( v5 == -2147024735 )
    {
      v8 = 161;
    }
    else
    {
      sub_180152AF4(v5);
      sub_180015C60((int)retaddr, 1789, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
      if ( (v5 & 0x1FFF0000) != 0x70000 )
        sub_180151A94(retaddr, 1789LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
      v8 = (unsigned __int16)v5;
    }
    RtlSetLastWin32Error(v8);
    sub_1801513B4(v9);
    return 0LL;
  }
  else
  {
    RtlSetLastWin32Error(0);
    v6 = sub_18001A8E4(&stru_18029ACE0);
    if ( v6 < 0 )
      sub_180015A00(
        (int)retaddr,
        182,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
        v6,
        "LogEvent WRITE_SETTING_IN_ATOM_STOP");
    return 1LL;
  }
}
