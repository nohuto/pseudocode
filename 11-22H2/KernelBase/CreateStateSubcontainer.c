/*
 * XREFs of CreateStateSubcontainer @ 0x180019A90
 * Callers:
 *     sub_180154FD8 @ 0x180154FD8 (sub_180154FD8.c)
 * Callees:
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_180019B30 @ 0x180019B30 (sub_180019B30.c)
 *     sub_180019B54 @ 0x180019B54 (sub_180019B54.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall CreateStateSubcontainer(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  int v5; // [rsp+30h] [rbp-38h]
  _QWORD v6[5]; // [rsp+40h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+10h]
  __int64 v8; // [rsp+80h] [rbp+18h] BYREF
  __int64 v9; // [rsp+88h] [rbp+20h] BYREF
  int v10; // [rsp+90h] [rbp+28h] BYREF
  __int64 v11; // [rsp+98h] [rbp+30h] BYREF

  v10 = a3;
  v9 = a2;
  v8 = a1;
  v11 = 0LL;
  v6[0] = &v8;
  v6[1] = &v9;
  v6[2] = &v10;
  v6[3] = &v11;
  v3 = sub_180019B54(v6);
  v5 = v10;
  sub_180019B30(
    (_DWORD)retaddr,
    1277,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    v3,
    "Path %ws %u",
    v9,
    v5);
  if ( v3 < 0 )
  {
    sub_1800183EC((__int64)L"CreateStateSubcontainer", v3);
    if ( (v3 & 0x1FFF0000) != 0x70000 )
      sub_180151A94(
        retaddr,
        1282LL,
        "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (unsigned int)v3);
  }
  RtlSetLastWin32Error((unsigned __int16)v3);
  return v11;
}
