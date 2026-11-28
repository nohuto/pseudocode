/*
 * XREFs of sub_1800EDC48 @ 0x1800EDC48
 * Callers:
 *     sub_1800EE25C @ 0x1800EE25C (sub_1800EE25C.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800E8730 @ 0x1800E8730 (sub_1800E8730.c)
 *     sub_1800EACFC @ 0x1800EACFC (sub_1800EACFC.c)
 *     sub_1800EAF10 @ 0x1800EAF10 (sub_1800EAF10.c)
 */

__int64 __fastcall sub_1800EDC48(char **a1, __int64 a2)
{
  char *v3; // rbx
  int v5; // edx
  int v7; // eax
  char *v8; // rbx
  int v9; // eax
  char *v10; // rbx
  int v11; // eax
  char *v12; // rbx
  char *v13; // rcx
  char *v14; // rdx
  int v15; // eax
  unsigned int v16; // esi
  int v17; // r9d
  int v18; // edx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  void *v20; // [rsp+40h] [rbp+8h] BYREF
  __int64 v21; // [rsp+50h] [rbp+18h] BYREF

  v3 = *a1;
  if ( (unsigned __int64)a1[2] < 4 )
  {
    v5 = 218;
LABEL_3:
    sub_180013598((int)retaddr, v5, (int)"FC\\fc_utilities.h", -2147024774);
    return 2147942522LL;
  }
  v7 = *(_DWORD *)v3;
  v8 = v3 + 4;
  *(_DWORD *)a2 = v7;
  if ( (unsigned __int64)&a1[2][*a1 - v8] < 4 )
  {
    v5 = 223;
    goto LABEL_3;
  }
  v9 = *(_DWORD *)v8;
  v10 = v8 + 4;
  *(_DWORD *)(a2 + 4) = v9;
  if ( (unsigned __int64)&a1[2][*a1 - v10] < 4 )
  {
    v5 = 228;
    goto LABEL_3;
  }
  v11 = *(_DWORD *)v10;
  v12 = v10 + 4;
  *(_DWORD *)(a2 + 8) = v11;
  v13 = a1[2];
  v14 = *a1;
  if ( (unsigned __int64)&(*a1)[v13 - v12] < 8 )
  {
    v5 = 233;
    goto LABEL_3;
  }
  v20 = 0LL;
  v15 = sub_1800E8730(&v20, v12, &v14[(_QWORD)v13], &v21);
  v16 = v15;
  if ( v15 >= 0 )
  {
    sub_1800EAF10((_QWORD *)(a2 + 16), &v20);
    if ( &v12[v21] == &(*a1)[(_QWORD)a1[2]] )
    {
      v16 = 0;
      goto LABEL_16;
    }
    v16 = -2147024809;
    v18 = 241;
    v17 = -2147024809;
  }
  else
  {
    v17 = v15;
    v18 = 236;
  }
  sub_180013598((int)retaddr, v18, (int)"FC\\fc_utilities.h", v17);
LABEL_16:
  sub_1800EACFC(&v20);
  return v16;
}
