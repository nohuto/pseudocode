/*
 * XREFs of sub_18000EFC0 @ 0x18000EFC0
 * Callers:
 *     sub_18000EBC8 @ 0x18000EBC8 (sub_18000EBC8.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_18000F580 @ 0x18000F580 (sub_18000F580.c)
 *     sub_18000F780 @ 0x18000F780 (sub_18000F780.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001B8A4 @ 0x18001B8A4 (sub_18001B8A4.c)
 *     sub_180026850 @ 0x180026850 (sub_180026850.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 *     sub_180162C78 @ 0x180162C78 (sub_180162C78.c)
 */

__int64 __fastcall sub_18000EFC0(void *a1, __int64 a2, _QWORD *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  PVOID v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  _QWORD *v10; // rdx
  __int128 *v11; // rcx
  __int128 v12; // xmm0
  __int64 v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  __int128 v16; // [rsp+28h] [rbp-48h] BYREF
  int v17; // [rsp+38h] [rbp-38h]
  __int64 (__fastcall **v18)(); // [rsp+40h] [rbp-30h] BYREF
  unsigned int *v19; // [rsp+48h] [rbp-28h]
  __int128 *v20; // [rsp+50h] [rbp-20h]
  PVOID P[2]; // [rsp+58h] [rbp-18h] BYREF
  int v22; // [rsp+68h] [rbp-8h]
  void *retaddr; // [rsp+88h] [rbp+18h]
  _QWORD *v24; // [rsp+A8h] [rbp+38h] BYREF

  v22 = 0;
  v17 = 0;
  *(_OWORD *)P = 0LL;
  v16 = 0LL;
  v5 = sub_18001B8A4(a1);
  v6 = v5;
  if ( v5 < 0 )
  {
    v14 = 110LL;
LABEL_12:
    sub_180013598(
      retaddr,
      v14,
      "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (unsigned int)v5);
LABEL_15:
    sub_180088AD4(&v16);
    sub_180088AD4(P);
    return v6;
  }
  v19 = (unsigned int *)&v16;
  v18 = off_180284F80;
  v20 = &v16;
  v5 = sub_18000F780(&v18, 92LL);
  v6 = v5;
  if ( v5 < 0 )
  {
    v14 = 112LL;
    goto LABEL_12;
  }
  v5 = sub_180026850(
         P,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
  v6 = v5;
  if ( v5 < 0 )
  {
    v14 = 113LL;
    goto LABEL_12;
  }
  v7 = P[1];
  v8 = sub_18000F580(&v18, *v19, P[1], LODWORD(P[0]));
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_180013598(
      retaddr,
      114LL,
      "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (unsigned int)v8);
    v6 = v9;
    goto LABEL_15;
  }
  v15 = 0LL;
  v24 = 0LL;
  sub_18000EB5C(40LL, &v24);
  v10 = v24;
  if ( !v24 )
  {
    v24 = 0LL;
    v6 = -2147024882;
    sub_180013598(
      retaddr,
      130LL,
      "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      2147942414LL);
    sub_180162C78(&v24);
    sub_180085744(&v15);
    goto LABEL_15;
  }
  v11 = (__int128 *)v19;
  *v24 = v15;
  v10[1] = a1;
  v12 = *v11;
  *((_DWORD *)v10 + 8) = 0;
  v24 = v10;
  *((_OWORD *)v10 + 1) = v12;
  *((_QWORD *)&v16 + 1) = 0LL;
  LODWORD(v16) = 0;
  v17 = 0;
  *a3 = v10;
  if ( v7 )
    AppXFreeMemory_0(v7);
  return 0LL;
}
