/*
 * XREFs of ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z
 * Callers:
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z
 * Callees:
 *     ?StringCchCopyExA@@YAJPEAD_KPEBDPEAPEADPEA_KK@Z
 */

HRESULT __fastcall PathCchAddBackslashExA(char *a1, unsigned __int64 a2, char **a3, unsigned __int64 *a4)
{
  unsigned __int64 v6; // rax
  HRESULT result; // eax
  size_t v8; // rbx
  char *v9; // rdi
  const char *v10; // r8
  char *v11; // [rsp+60h] [rbp+18h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a1[v6] );
  if ( v6 >= a2 )
  {
    return -2147024774;
  }
  v8 = a2 - v6;
  v9 = &a1[v6];
  v11 = &a1[v6];
  v12 = a2 - v6;
  if ( !v6 || *CharPrevA(a1, &a1[v6]) == 92 )
  {
    result = 1;
  }
  else
  {
    result = StringCchCopyExA(v9, v8, v10, &v11, &v12);
    if ( result < 0 )
    {
      return result;
    }
    v9 = v11;
    v8 = v12;
  }
  if ( a3 )
  {
    *a3 = v9;
  }
  if ( a4 )
  {
    *a4 = v8;
  }
  return result;
}
