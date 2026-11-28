/*
 * XREFs of sub_180156044 @ 0x180156044
 * Callers:
 *     sub_180155EA4 @ 0x180155EA4 (sub_180155EA4.c)
 *     PackageSidFromProductId @ 0x1801561D0 (PackageSidFromProductId.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_180164704 @ 0x180164704 (sub_180164704.c)
 */

char __fastcall sub_180156044(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v6; // eax
  PVOID *v7; // rcx
  _OWORD *v8; // rax
  PVOID P[2]; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+30h] [rbp-28h]
  __int64 (__fastcall **v11)(); // [rsp+38h] [rbp-20h] BYREF
  PVOID *v12; // [rsp+40h] [rbp-18h]
  PVOID *v13; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  if ( *a2 < 0x25u )
  {
    *a2 = 37;
    return 0;
  }
  v12 = P;
  v11 = off_180284F80;
  v10 = 0;
  v13 = P;
  *(_OWORD *)P = 0LL;
  v6 = sub_180164704(&v11, a2, a1);
  if ( v6 < 0 )
  {
    sub_180015C60((int)retaddr, 55, (int)"onecore\\base\\appmodel\\runtime\\src\\productidinternal.cpp", v6);
    sub_180088AD4((__int64)P);
    return 0;
  }
  v7 = v12;
  v8 = v12[1];
  *(_OWORD *)a3 = *v8;
  *(_OWORD *)(a3 + 16) = v8[1];
  *(_OWORD *)(a3 + 32) = v8[2];
  *(_OWORD *)(a3 + 48) = v8[3];
  *(_QWORD *)(a3 + 64) = *((_QWORD *)v8 + 8);
  *(_WORD *)(a3 + 72) = 0;
  *a2 = *(_DWORD *)v7 + 1;
  if ( P[1] )
    AppXFreeMemory_0(P[1]);
  return 1;
}
