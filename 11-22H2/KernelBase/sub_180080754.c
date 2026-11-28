/*
 * XREFs of sub_180080754 @ 0x180080754
 * Callers:
 *     sub_1800806D4 @ 0x1800806D4 (sub_1800806D4.c)
 *     sub_180153CFC @ 0x180153CFC (sub_180153CFC.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001CB90 @ 0x18001CB90 (sub_18001CB90.c)
 *     sub_18001CEC8 @ 0x18001CEC8 (sub_18001CEC8.c)
 *     sub_180080880 @ 0x180080880 (sub_180080880.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_1801537B8 @ 0x1801537B8 (sub_1801537B8.c)
 */

__int64 __fastcall sub_180080754(__int64 a1, PVOID **a2)
{
  unsigned int v2; // ebx
  PVOID *v3; // rsi
  int v6; // eax
  int v7; // r14d
  __int64 v8; // rdx
  PVOID v9; // r14
  int v10; // eax
  PVOID v11; // rax
  PVOID v12; // rcx
  int v14; // [rsp+30h] [rbp-50h]
  PVOID v15[2]; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+50h] [rbp-30h]
  _QWORD v17[5]; // [rsp+58h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]
  PVOID P; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v20; // [rsp+C0h] [rbp+40h] BYREF

  v2 = 0;
  v3 = (PVOID *)(a1 + 136);
  P = 0LL;
  *(_OWORD *)v15 = 0LL;
  v16 = 0;
  if ( *(_QWORD *)(a1 + 136) )
  {
    *a2 = v3;
LABEL_14:
    sub_180088AD4(v15);
    sub_1801537B8(&P);
    return v2;
  }
  v6 = sub_18001CEC8(6LL, *(const WCHAR **)(a1 + 16), (__int64)v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_180013598((int)retaddr, 1740, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp", v6);
LABEL_17:
    v2 = v7;
    goto LABEL_14;
  }
  v8 = *(unsigned int *)(a1 + 48);
  v20 = v8 + LODWORD(v15[0]) + 12LL;
  v9 = sub_18001CB90(v8 + LODWORD(v15[0]) + 13LL);
  if ( P != v9 )
  {
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = v9;
  }
  v17[3] = a1;
  v17[0] = &P;
  v17[1] = &v20;
  v17[2] = v15;
  v10 = sub_180080880(v17);
  v7 = v10;
  if ( v10 < 0 )
  {
    v14 = v20;
    sub_180015A00(
      (int)retaddr,
      1766,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v10,
      "Path %ws size %u",
      v15[1],
      v14);
    goto LABEL_17;
  }
  v11 = 0LL;
  *v3 = P;
  *(_DWORD *)(a1 + 144) = v20;
  v12 = v15[1];
  P = 0LL;
  *a2 = v3;
  if ( v12 )
  {
    AppXFreeMemory_0(v12);
    v11 = P;
  }
  if ( v11 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 0LL;
}
