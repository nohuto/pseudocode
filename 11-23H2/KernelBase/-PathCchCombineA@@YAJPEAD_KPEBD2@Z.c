/*
 * XREFs of ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x180145808
 * Callers:
 *     PathAppendA @ 0x1800F5890 (PathAppendA.c)
 *     PathCombineA @ 0x180146080 (PathCombineA.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18005C540 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z @ 0x1800F52BE (-PathCchAddBackslashExA@@YAJPEAD_KPEAPEADPEA_K@Z.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x180145488 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 *     ?PathCchStripToRootA@@YAJPEAD_K@Z @ 0x180145D18 (-PathCchStripToRootA@@YAJPEAD_K@Z.c)
 *     ?PathIsRelativeWorkerA@@YAHPEBD@Z @ 0x180145DB8 (-PathIsRelativeWorkerA@@YAHPEBD@Z.c)
 */

__int64 __fastcall PathCchCombineA(char *a1, size_t a2, const char *a3, const char *a4)
{
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rbx
  char *v6; // rdi
  int v10; // ebx
  unsigned __int64 v11; // rax
  __int64 v12; // rsi
  const char *v13; // r8
  char *v14; // rdx
  char *v15; // rcx
  char *v17; // [rsp+20h] [rbp-168h] BYREF
  char *v18; // [rsp+28h] [rbp-160h] BYREF
  _BYTE v19[272]; // [rsp+30h] [rbp-158h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( a3 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    if ( v11 >= 0x104 )
      goto LABEL_8;
    v4 = v11 + 1;
    if ( !v11 )
      v4 = 0LL;
    if ( !a4 )
    {
LABEL_17:
      v12 = v5 + v4;
      if ( v5 + v4 <= 0x104 )
      {
        v19[0] = 0;
        v12 = 260LL;
        v6 = v19;
      }
      else
      {
        v6 = (char *)LocalAlloc(0x40u, v5 + v4);
        if ( !v6 )
        {
          v10 = -2147024882;
          goto LABEL_38;
        }
      }
      if ( v4 )
      {
        if ( !v5 )
        {
          v13 = a3;
LABEL_36:
          v15 = v6;
          v14 = (char *)v12;
          goto LABEL_37;
        }
        if ( (unsigned int)PathIsRelativeWorkerA(a4) )
        {
          v10 = StringCchCopyA(v6, v12, a3);
          if ( v10 < 0 )
            goto LABEL_38;
          v10 = PathCchAddBackslashExA(v6, v12, &v17, (unsigned __int64 *)&v18);
          if ( v10 < 0 )
            goto LABEL_38;
          v14 = v18;
          v13 = a4;
          v15 = v17;
LABEL_37:
          v10 = StringCchCopyA(v15, (__int64)v14, v13);
          if ( v10 < 0 )
            goto LABEL_38;
LABEL_39:
          v10 = PathCchCanonicalizeA(a1, a2, v6);
          goto LABEL_40;
        }
        if ( *a4 == 92 && a4[1] != 92 )
        {
          v10 = StringCchCopyA(v6, v12, a3);
          if ( v10 < 0 )
            goto LABEL_38;
          v10 = PathCchStripToRootA(v6, v12);
          if ( v10 < 0 )
            goto LABEL_38;
          v10 = PathCchAddBackslashExA(v6, v12, &v18, (unsigned __int64 *)&v17);
          if ( v10 < 0 )
            goto LABEL_38;
          v14 = v17;
          v13 = a4 + 1;
          v15 = v18;
          goto LABEL_37;
        }
      }
      else if ( !v5 )
      {
        goto LABEL_39;
      }
      v13 = a4;
      goto LABEL_36;
    }
LABEL_12:
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    if ( v5 < 0x104 )
    {
      if ( v5 )
        ++v5;
      goto LABEL_17;
    }
LABEL_8:
    v10 = -2147024690;
    goto LABEL_38;
  }
  if ( a4 )
    goto LABEL_12;
  v10 = -2147024809;
LABEL_38:
  StringCchCopyA(a1, 260LL, byte_180293D62);
LABEL_40:
  if ( v6 != v19 )
    LocalFree(v6);
  return (unsigned int)v10;
}
