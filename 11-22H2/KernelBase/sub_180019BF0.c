/*
 * XREFs of sub_180019BF0 @ 0x180019BF0
 * Callers:
 *     sub_180019B54 @ 0x180019B54 (sub_180019B54.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180019C4C @ 0x180019C4C (sub_180019C4C.c)
 */

__int64 sub_180019BF0(__int64 a1, __int64 a2, int a3, ...)
{
  int v4; // ebx
  _QWORD v6[4]; // [rsp+40h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v8; // [rsp+88h] [rbp+28h] BYREF
  int v9; // [rsp+90h] [rbp+30h] BYREF
  va_list va; // [rsp+98h] [rbp+38h] BYREF

  va_start(va, a3);
  v9 = a3;
  v8 = a2;
  v6[0] = a1;
  v6[1] = &v8;
  v6[2] = &v9;
  va_copy((va_list)&v6[3], va);
  v4 = sub_180019C4C(v6);
  if ( v4 >= 0 )
    return 0LL;
  sub_180015A00(
    (int)retaddr,
    128,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    v4,
    "Path %ws %u %u",
    v8,
    v9,
    *(_DWORD *)(a1 + 8));
  return (unsigned int)v4;
}
