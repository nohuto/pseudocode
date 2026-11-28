/*
 * XREFs of sub_1800DF9DC @ 0x1800DF9DC
 * Callers:
 *     sub_1800E5944 @ 0x1800E5944 (sub_1800E5944.c)
 * Callees:
 *     sub_1800E4908 @ 0x1800E4908 (sub_1800E4908.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

char *__fastcall sub_1800DF9DC(char *Src, int a2, int a3, int a4)
{
  __int64 v6; // r14
  int v8; // esi
  char *v9; // rcx
  int v10; // eax
  __int64 v12; // r12
  char *v13; // rbx
  int v14; // ecx
  __int64 i; // rax
  _BYTE *v16; // r12
  int v17; // edx
  int v18; // ebp
  __int64 j; // rax
  char *v20; // rcx
  char *v21; // rdx

  v6 = a2;
  v8 = a2 + a3;
  if ( a3 >= 0 && v8 <= 21 )
  {
    if ( a2 < v8 )
    {
      v9 = &Src[a2];
      LOBYTE(a2) = 48;
      memset(v9, a2, a3);
    }
    *(_WORD *)&Src[v8] = 12334;
    goto LABEL_6;
  }
  if ( (unsigned int)(v8 - 1) <= 0x14 )
  {
    v12 = v8 + 1;
    v13 = &Src[v8];
    memmove(&Src[v12], v13, -a3);
    *v13 = 46;
    if ( a3 + a4 >= 0 )
    {
      v10 = v6 + 1;
      return &Src[v10];
    }
    v14 = v8 + a4;
    for ( i = v8 + a4; i > v12; --i )
    {
      if ( Src[i] != 48 )
      {
        v10 = v14 + 1;
        return &Src[v10];
      }
      --v14;
    }
LABEL_6:
    v10 = v8 + 2;
    return &Src[v10];
  }
  v16 = Src + 1;
  if ( (unsigned int)v8 >= 0xFFFFFFFB || v8 == 0 )
  {
    memmove(&Src[2 - v8], Src, a2);
    *Src = 48;
    *v16 = 46;
    if ( 2 - v8 > 2 )
    {
      LOBYTE(v17) = 48;
      memset(Src + 2, v17, -v8);
    }
    if ( -a3 <= a4 )
    {
      v10 = 2 - v8 + v6;
      return &Src[v10];
    }
    v18 = a4 + 1;
    for ( j = v18; j > 2; --j )
    {
      if ( Src[j] != 48 )
      {
        v10 = v18 + 1;
        return &Src[v10];
      }
      --v18;
    }
    return Src + 3;
  }
  v20 = Src + 2;
  if ( v8 < -a4 )
  {
    *Src = 48;
    *v16 = 46;
    *v20 = 48;
    return Src + 3;
  }
  if ( a2 == 1 )
  {
    *v16 = 101;
    v21 = v20;
  }
  else
  {
    memmove(v20, v16, a2 - 1);
    *v16 = 46;
    v21 = &Src[(int)v6 + 2];
    Src[v6 + 1] = 101;
  }
  return (char *)sub_1800E4908((unsigned int)(v8 - 1), v21);
}
