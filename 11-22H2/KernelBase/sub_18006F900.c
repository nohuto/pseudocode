/*
 * XREFs of sub_18006F900 @ 0x18006F900
 * Callers:
 *     sub_18006F818 @ 0x18006F818 (sub_18006F818.c)
 *     sub_18006F844 @ 0x18006F844 (sub_18006F844.c)
 *     sub_1800A70C0 @ 0x1800A70C0 (sub_1800A70C0.c)
 *     sub_1801530E8 @ 0x1801530E8 (sub_1801530E8.c)
 *     sub_1801539CC @ 0x1801539CC (sub_1801539CC.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1800170A8 @ 0x1800170A8 (sub_1800170A8.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18006FA34 @ 0x18006FA34 (sub_18006FA34.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 */

__int64 __fastcall sub_18006F900(__int64 a1, int a2, HKEY *a3)
{
  int v4; // ebx
  __int64 v5; // r8
  int v6; // eax
  HKEY v7; // rax
  bool v8; // zf
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-48h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v13[7]; // [rsp+48h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]
  int v15; // [rsp+A8h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+B0h] [rbp+30h] BYREF
  PVOID P; // [rsp+B8h] [rbp+38h] BYREF

  v15 = a2;
  v12 = 0LL;
  hKey = 0LL;
  v4 = sub_1800170A8(a1, &v12, &v11);
  if ( v4 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      1231,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v4,
      "GetStructuredSystemAppDataPath");
LABEL_15:
    if ( hKey )
      RegCloseKey(hKey);
    return (unsigned int)v4;
  }
  v5 = *(unsigned int *)(v11 + 8);
  v10 = v5 + 5;
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v5 + 10);
  if ( !P )
  {
    v4 = -2147024882;
    sub_180015A00(
      (int)retaddr,
      1239,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      -2147024882,
      "RtlAllocateHeap %u",
      v10);
LABEL_14:
    sub_1801537B8(&P);
    goto LABEL_15;
  }
  v13[0] = &P;
  v13[1] = &v10;
  v13[2] = &v11;
  v13[3] = &v12;
  v13[4] = &v15;
  v13[5] = &hKey;
  v6 = sub_18006FA34(v13);
  v4 = v6;
  if ( v6 != -2147024894 )
  {
    if ( v6 >= 0 )
    {
      v7 = hKey;
      hKey = 0LL;
      v8 = P == 0LL;
      *a3 = v7;
      if ( !v8 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        if ( hKey )
          RegCloseKey(hKey);
      }
      return 0LL;
    }
    sub_180015A00(
      (int)retaddr,
      1262,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v6,
      "Key %ws",
      P);
    goto LABEL_14;
  }
  sub_1801537B8(&P);
  if ( hKey )
    RegCloseKey(hKey);
  return 2147942402LL;
}
