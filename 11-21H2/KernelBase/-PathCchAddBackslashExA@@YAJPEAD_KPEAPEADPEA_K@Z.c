/*
 * XREFs of ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800ADF34
 * Callers:
 *     PathAddBackslashA @ 0x1800ADF00 (PathAddBackslashA.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180112B88 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 * Callees:
 *     CharPrevA @ 0x18007F850 (CharPrevA.c)
 *     ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x1800AE058 (-StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z.c)
 */

__int64 __fastcall PathCchAddBackslashExA(char *a1, unsigned __int64 a2, char **a3, unsigned __int64 *a4)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  char *v8; // rdi
  const char *v9; // r8
  __int64 result; // rax
  unsigned int v11; // [rsp+28h] [rbp-20h]
  char *v12; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v13; // [rsp+60h] [rbp+18h] BYREF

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
  v7 = a2 - v6;
  v8 = &a1[v6];
  v12 = &a1[v6];
  v13 = a2 - v6;
  if ( !v6 || *CharPrevA(a1, &a1[v6]) == 92 )
  {
    result = 1LL;
  }
  else
  {
    result = StringCchCopyExA(v8, v7, v9, &v12, &v13, v11);
    if ( (int)result < 0 )
      return result;
    v8 = v12;
    v7 = v13;
  }
  if ( a3 )
    *a3 = v8;
  if ( a4 )
    *a4 = v7;
  return result;
}
