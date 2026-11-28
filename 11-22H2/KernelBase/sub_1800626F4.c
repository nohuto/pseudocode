/*
 * XREFs of sub_1800626F4 @ 0x1800626F4
 * Callers:
 *     sub_180061278 @ 0x180061278 (sub_180061278.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_18001D664 @ 0x18001D664 (sub_18001D664.c)
 *     sub_18001E108 @ 0x18001E108 (sub_18001E108.c)
 */

__int64 __fastcall sub_1800626F4(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // r10d
  unsigned int *v4; // rdx
  _DWORD *v5; // rax
  unsigned int i; // ecx
  _DWORD *v7; // rdi
  unsigned int v8; // eax
  int v9; // eax
  int v10; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0LL;
  v3 = 0;
  v4 = *(unsigned int **)(a1 + 64);
  v5 = v4 + 7;
  for ( i = 0; i < v4[6]; ++i )
  {
    if ( *v5 == 1196442948 )
    {
      v3 = i;
      goto LABEL_6;
    }
    v5 += 2;
  }
  v5 = 0LL;
LABEL_6:
  if ( v5 )
  {
    v7 = (unsigned int *)((char *)v4 + (unsigned int)v5[1]);
    if ( v7 )
    {
      v8 = sub_18001E108((__int64)(v4 + 4), v3, v4[2]);
      v9 = sub_18001D664(v7, v8);
      v10 = v9;
      if ( v9 < 0 )
        sub_180015C60(
          (int)retaddr,
          69,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          v9);
      if ( v10 >= 0 )
        *a2 = v7;
      return (unsigned int)v10;
    }
    else
    {
      sub_180013598(
        (int)retaddr,
        66,
        (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
        -2147009195);
      return 2147958101LL;
    }
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      63,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
      -2147009195);
    return 2147958101LL;
  }
}
