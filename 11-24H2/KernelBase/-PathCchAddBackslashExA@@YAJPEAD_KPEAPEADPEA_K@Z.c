/*
 * XREFs of ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x18003796C
 * Callers:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180037BDC (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     PathAddBackslashA @ 0x180139260 (PathAddBackslashA.c)
 * Callees:
 *     CharPrevA @ 0x1800383F0 (CharPrevA.c)
 */

__int64 __fastcall PathCchAddBackslashExA(char *a1, unsigned __int64 a2, char **a3, unsigned __int64 *a4)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v8; // rbx
  char *v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // r10
  unsigned __int64 v12; // r9
  char *v13; // r8
  char v14; // r11
  char *v15; // rax
  __int64 v16; // rax
  unsigned int v17; // ecx

  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a1[v6] );
  if ( v6 >= a2 )
    return 2147942522LL;
  v8 = a2 - v6;
  v9 = &a1[v6];
  if ( !v6 || *CharPrevA(a1, &a1[v6]) == 92 )
  {
    v17 = 1;
  }
  else
  {
    v10 = 2147483646LL;
    if ( v8 - 1 > 0x7FFFFFFE )
    {
      v17 = -2147024809;
      if ( v8 )
        *v9 = 0;
    }
    else
    {
      v11 = 0LL;
      v12 = v8;
      v13 = v9;
      do
      {
        if ( !v10 )
          break;
        v14 = v13["\\" - v9];
        if ( !v14 )
          break;
        *v13 = v14;
        --v10;
        ++v13;
        ++v11;
        --v12;
      }
      while ( v12 );
      v15 = v13 - 1;
      if ( v12 )
        v15 = v13;
      *v15 = 0;
      v16 = v11 - 1;
      if ( v12 )
        v16 = v11;
      v17 = v12 == 0 ? 0x8007007A : 0;
      if ( v12 || v17 == -2147024774 )
      {
        v9 += v16;
        v8 -= v16;
      }
    }
    if ( (v17 & 0x80000000) != 0 )
      return v17;
  }
  if ( a3 )
    *a3 = v9;
  if ( a4 )
    *a4 = v8;
  return v17;
}
