/*
 * XREFs of sub_1800A9B68 @ 0x1800A9B68
 * Callers:
 *     PackageFamilyNameFromId_0 @ 0x18001F530 (PackageFamilyNameFromId_0.c)
 *     PackageFullNameFromId_0 @ 0x1800FD71A (PackageFullNameFromId_0.c)
 *     PackagePublisherIdFromPublisher_0 @ 0x180161B88 (PackagePublisherIdFromPublisher_0.c)
 * Callees:
 *     sub_18000FC14 @ 0x18000FC14 (sub_18000FC14.c)
 *     sub_18000FCBC @ 0x18000FCBC (sub_18000FCBC.c)
 *     sub_18000FCFC @ 0x18000FCFC (sub_18000FCFC.c)
 *     sub_18000FE5C @ 0x18000FE5C (sub_18000FE5C.c)
 *     sub_18000FF34 @ 0x18000FF34 (sub_18000FF34.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800A9C60 @ 0x1800A9C60 (sub_1800A9C60.c)
 *     sub_180155E84 @ 0x180155E84 (sub_180155E84.c)
 */

__int64 __fastcall sub_1800A9B68(int a1, __int64 a2, int a3, _DWORD *a4, __int64 a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  PVOID v11; // rbx
  int v12; // edi
  int v13; // edx
  int v15; // edx
  int v16; // [rsp+30h] [rbp-20h] BYREF
  PVOID P; // [rsp+38h] [rbp-18h] BYREF
  __int128 v18; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  P = 0LL;
  v9 = sub_18000FCFC(&P);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_180013598((int)retaddr, 947, (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp", v9);
LABEL_15:
    sub_180155E84(&P);
    return v10;
  }
  v11 = P;
  v12 = sub_18000FF34(P);
  if ( v12 < 0 )
  {
    v15 = 948;
LABEL_14:
    sub_180013598((int)retaddr, v15, (int)"onecore\\base\\appmodel\\runtime\\src\\monikerinternal.cpp", v12);
    v10 = v12;
    goto LABEL_15;
  }
  *((_QWORD *)&v18 + 1) = a2;
  LODWORD(v18) = 2 * a1;
  v12 = sub_18000FCBC((__int64)v11, (unsigned int *)&v18);
  if ( v12 < 0 )
  {
    v15 = 951;
    goto LABEL_14;
  }
  v12 = sub_18000FE5C((__int64)v11, &v18);
  if ( v12 < 0 )
  {
    v15 = 953;
    goto LABEL_14;
  }
  v12 = sub_1800A9C60(DWORD2(v18), v13, a3 - *a4, (int)a5 + 2 * *a4, (__int64)&v16);
  if ( v12 < 0 )
  {
    v15 = 962;
    goto LABEL_14;
  }
  *a4 += v16;
  if ( v11 )
    sub_18000FC14(v11);
  return 0LL;
}
