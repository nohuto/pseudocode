/*
 * XREFs of sub_180156690 @ 0x180156690
 * Callers:
 *     TryCreatePackageDependency @ 0x1801582B0 (TryCreatePackageDependency.c)
 * Callees:
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 *     sub_18015662C @ 0x18015662C (sub_18015662C.c)
 *     sub_180156904 @ 0x180156904 (sub_180156904.c)
 */

__int64 __fastcall sub_180156690(__int64 a1, char *a2, __int64 a3)
{
  _QWORD *v3; // rdi
  _OWORD *v6; // rbx
  void *v7; // rcx
  unsigned int v8; // ebx
  int v9; // edx
  int v10; // eax
  int v11; // esi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  _OWORD *v14; // [rsp+40h] [rbp+8h] BYREF
  void *v15; // [rsp+58h] [rbp+20h] BYREF

  v3 = (_QWORD *)qword_180385390;
  v14 = 0LL;
  sub_18000EB5C(16LL, &v14);
  v6 = v14;
  if ( !v14 )
  {
    v15 = 0LL;
    v8 = -2147024882;
    v9 = 118;
    goto LABEL_12;
  }
  v15 = v14;
  *v14 = 0LL;
  *(_QWORD *)v6 = 0LL;
  *((_QWORD *)v6 + 1) = 0LL;
  sub_180002F8C(&v14, a2, 0xFFFFFFFFFFFFFFFFuLL);
  v7 = v14;
  if ( !v14 )
  {
    v8 = -2147024882;
    sub_180013598(
      (int)retaddr,
      18,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackageDependencyTransientContext.hpp",
      -2147024882);
    v9 = 119;
LABEL_12:
    sub_180013598(
      (int)retaddr,
      v9,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackageDependencyTransientContext.hpp",
      -2147024882);
    goto LABEL_13;
  }
  if ( v6 != (_OWORD *)&v14 )
  {
    sub_180024FB8((void **)v6, v14);
    v7 = 0LL;
  }
  if ( v7 )
    LocalFree(v7);
  *((_QWORD *)v6 + 1) = a3;
  v10 = sub_180156904(v3, v3[2] + 1LL);
  v11 = v10;
  if ( v10 >= 0 )
  {
    *(_QWORD *)(*v3 + 8LL * v3[2]++) = v6;
    return 0LL;
  }
  sub_180013598(
    (int)retaddr,
    129,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackageDependencyTransientContext.hpp",
    v10);
  sub_180013598(
    (int)retaddr,
    121,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackageDependencyTransientContext.hpp",
    v11);
  v8 = v11;
LABEL_13:
  sub_18015662C(&v15);
  return v8;
}
