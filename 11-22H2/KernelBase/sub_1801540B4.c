/*
 * XREFs of sub_1801540B4 @ 0x1801540B4
 * Callers:
 *     sub_180153E54 @ 0x180153E54 (sub_180153E54.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 *     sub_180153874 @ 0x180153874 (sub_180153874.c)
 */

__int64 __fastcall sub_1801540B4(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rdi
  int v6; // eax
  int v7; // ebp
  __int64 result; // rax
  _QWORD v9[4]; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  int v11; // [rsp+70h] [rbp+8h] BYREF
  PVOID v12; // [rsp+80h] [rbp+18h] BYREF

  v2 = 0;
  v3 = (_QWORD *)(a1 + 152);
  v12 = 0LL;
  if ( *(_QWORD *)(a1 + 152) )
  {
    *a2 = v3;
LABEL_5:
    sub_1801537B8(&v12);
    return v2;
  }
  v11 = 0;
  v9[1] = &v11;
  v9[0] = a1;
  v9[2] = &v12;
  v6 = sub_180153874((__int64)v9);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      1709,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v6,
      "Package %ws",
      *(_QWORD *)(a1 + 24));
    v2 = v7;
    goto LABEL_5;
  }
  *v3 = v12;
  *(_DWORD *)(a1 + 160) = v11;
  result = 0LL;
  *a2 = v3;
  return result;
}
