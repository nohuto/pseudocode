/*
 * XREFs of ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800F52BE
 * Callers:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180145808 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     PathAddBackslashA @ 0x180146040 (PathAddBackslashA.c)
 * Callees:
 *     CharPrevA @ 0x180080F80 (CharPrevA.c)
 *     ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z @ 0x180145E9C (-StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z.c)
 */

__int64 __fastcall PathCchAddBackslashExA(char *a1, unsigned __int64 a2, char **a3, unsigned __int64 *a4)
{
  unsigned __int64 v6; // rax
  __int64 result; // rax
  unsigned __int64 v8; // rbx
  char *v9; // rdi
  const char *v10; // r8
  unsigned int v11; // [rsp+28h] [rbp-20h]
  char *v12; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v13; // [rsp+68h] [rbp+20h] BYREF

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
  v12 = &a1[v6];
  v13 = a2 - v6;
  if ( !v6 || *CharPrevA(a1, &a1[v6]) == 92 )
  {
    result = 1LL;
  }
  else
  {
    result = StringCchCopyExA(v9, v8, v10, &v12, &v13, v11);
    if ( (int)result < 0 )
      return result;
    v9 = v12;
    v8 = v13;
  }
  if ( a3 )
    *a3 = v9;
  if ( a4 )
    *a4 = v8;
  return result;
}
