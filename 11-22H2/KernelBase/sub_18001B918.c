/*
 * XREFs of sub_18001B918 @ 0x18001B918
 * Callers:
 *     sub_18001B7FC @ 0x18001B7FC (sub_18001B7FC.c)
 *     sub_1800818EC @ 0x1800818EC (sub_1800818EC.c)
 *     OpenStateExplicitForUserSidString @ 0x180083C70 (OpenStateExplicitForUserSidString.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180018474 @ 0x180018474 (sub_180018474.c)
 *     sub_18001B980 @ 0x18001B980 (sub_18001B980.c)
 *     sub_180076BFC @ 0x180076BFC (sub_180076BFC.c)
 *     sub_180153468 @ 0x180153468 (sub_180153468.c)
 */

__int64 __fastcall sub_18001B918(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  int v4; // ebx
  _DWORD *v6; // rcx
  int v7; // ecx
  PVOID P; // [rsp+48h] [rbp+7h] BYREF
  __int64 v9; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+58h] [rbp+17h] BYREF
  _QWORD v11[7]; // [rsp+60h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+A0h] [rbp+5Fh]
  __int64 v13; // [rsp+A8h] [rbp+67h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+6Fh] BYREF
  __int64 v15; // [rsp+B8h] [rbp+77h] BYREF
  __int64 v16; // [rsp+C0h] [rbp+7Fh] BYREF

  v15 = a3;
  v14 = a2;
  v13 = a1;
  P = 0LL;
  v11[0] = &v14;
  v11[1] = &P;
  v11[2] = &v13;
  v11[3] = &v15;
  v4 = sub_18001B980(v11);
  if ( v4 >= 0 )
    return 0LL;
  v6 = (_DWORD *)sub_180018474(v3, (void (__cdecl *)())sub_180152530)[1];
  if ( *v6 > 2u && sub_18000AE20((__int64)v6, 0x200000000000LL) )
  {
    v9 = v13;
    v10 = v14;
    LODWORD(v16) = v4;
    sub_180153468(v7, (int)&dword_18034525E, (__int64)&v10, (__int64)&v9, (__int64)&v16);
  }
  if ( P )
    sub_180076BFC(P);
  sub_180015A00(
    (int)retaddr,
    294,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    v4,
    "Package %ws %ws",
    v14,
    v13);
  return (unsigned int)v4;
}
