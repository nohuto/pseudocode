/*
 * XREFs of CreateStateContainer @ 0x180018920
 * Callers:
 *     sub_180154818 @ 0x180154818 (sub_180154818.c)
 * Callees:
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_180018998 @ 0x180018998 (sub_180018998.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall CreateStateContainer(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // ebx
  int v6; // [rsp+28h] [rbp-50h]
  int v7; // [rsp+38h] [rbp-40h]
  __int64 v8; // [rsp+40h] [rbp-38h] BYREF
  _QWORD v9[6]; // [rsp+48h] [rbp-30h] BYREF
  void *retaddr; // [rsp+88h] [rbp+10h]
  __int64 v11; // [rsp+90h] [rbp+18h] BYREF
  int v12; // [rsp+98h] [rbp+20h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+28h] BYREF
  int v14; // [rsp+A8h] [rbp+30h] BYREF

  v14 = a4;
  v13 = a3;
  v12 = a2;
  v11 = a1;
  v8 = 0LL;
  v9[0] = &v11;
  v9[1] = &v12;
  v9[2] = &v14;
  v9[3] = &v13;
  v9[4] = &v8;
  v4 = sub_180018998(v9);
  if ( v4 < 0 )
  {
    v7 = v14;
    v6 = v12;
    sub_180019B30(
      (_DWORD)retaddr,
      1235,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      v4,
      "Persist %u %ws %u",
      v6,
      v13,
      v7);
    sub_1800183EC((__int64)L"CreateStateContainer", v4);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
      sub_180151A94(
        retaddr,
        1238LL,
        "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (unsigned int)v4);
  }
  RtlSetLastWin32Error((unsigned __int16)v4);
  return v8;
}
