/*
 * XREFs of ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x180145B64
 * Callers:
 *     PathRemoveFileSpecA @ 0x1800F5830 (PathRemoveFileSpecA.c)
 * Callees:
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x180145410 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 *     ?PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x180145AC4 (-PathCchRemoveBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x180145C0C (-PathCchSkipRootA@@YAJPEBDPEAPEBD@Z.c)
 */

__int64 __fastcall PathCchRemoveFileSpecA(char *a1, const char *a2)
{
  unsigned int v2; // ebx
  int v4; // eax
  char *v5; // rdi
  char *v6; // rbp
  CHAR *i; // rcx
  LPSTR v8; // rax
  unsigned __int64 *v9; // r9
  char *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = (char *)a2;
  v2 = 0;
  if ( !a1 )
    return 2147942487LL;
  v4 = PathCchSkipRootA(a1, (const char **)&v11);
  v5 = v11;
  v6 = a1 + 0x8000;
  if ( v4 < 0 )
    v5 = a1;
  if ( v5 >= v6 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    for ( i = v5; ; i = v8 + 1 )
    {
      v8 = MbsChrWorker(i);
      if ( !v8 )
        break;
      v5 = v8;
      if ( v8 >= v6 )
        return (unsigned int)-2147024809;
    }
    if ( *v5 )
    {
      *v5 = 0;
      PathCchRemoveBackslashExA((BYTE *)a1, 0x8000uLL, 0LL, v9);
    }
    else
    {
      return (unsigned int)PathCchRemoveBackslashExA((BYTE *)a1, 0x8000uLL, 0LL, v9);
    }
  }
  return v2;
}
