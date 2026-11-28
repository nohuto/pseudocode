/*
 * XREFs of ?PathCchSkipRootA@@YAJPEBDPEAPEBD@Z @ 0x180145C0C
 * Callers:
 *     ?PathCchRemoveFileSpecA@@YAJPEAD_K@Z @ 0x180145B64 (-PathCchRemoveFileSpecA@@YAJPEAD_K@Z.c)
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x180145D18 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 *     PathSkipRootA @ 0x180146D50 (PathSkipRootA.c)
 * Callees:
 *     IsDBCSLeadByte @ 0x180058E40 (IsDBCSLeadByte.c)
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1800F53FA (-PathIsUNCExA@@YAHPEBDPEAPEBD@Z.c)
 *     ?MbsChrWorker@@YAPEADPEBDD@Z @ 0x180145410 (-MbsChrWorker@@YAPEADPEBDD@Z.c)
 */

__int64 __fastcall PathCchSkipRootA(const char *a1, const char **a2)
{
  LPCSTR v4; // rsi
  LPSTR v5; // rax
  LPSTR v6; // rdi
  CHAR *v7; // rsi
  LPSTR v8; // rax
  const char *v9; // rbx
  __int64 v10; // rbx
  __int64 v11; // rbx
  const char *v12; // rdi
  LPCSTR lpsz; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 && *a1 && a2 )
  {
    *a2 = 0LL;
    if ( (unsigned int)PathIsUNCExA(a1, &lpsz) )
    {
      v4 = lpsz;
      v5 = MbsChrWorker((LPSTR)lpsz);
      v6 = v5;
      if ( !v5 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( v4[v11] );
        v9 = &v4[v11];
        goto LABEL_23;
      }
      v7 = v5 + 1;
      v8 = MbsChrWorker(v5 + 1);
      v9 = v8;
      if ( !v8 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( v6[v10] );
        v9 = &v6[v10];
        goto LABEL_23;
      }
      if ( v8 != v7 )
        goto LABEL_22;
      goto LABEL_23;
    }
    v12 = a1 + 1;
    if ( *a1 == 92 && *v12 != 92 )
    {
      v9 = a1 + 1;
      goto LABEL_23;
    }
    if ( !IsDBCSLeadByte(*a1) && isalpha(*(unsigned __int8 *)a1) && *v12 == 58 )
    {
      v9 = a1 + 2;
      if ( *v9 == 92 )
LABEL_22:
        ++v9;
LABEL_23:
      *a2 = v9;
      return 0LL;
    }
  }
  return 2147942487LL;
}
