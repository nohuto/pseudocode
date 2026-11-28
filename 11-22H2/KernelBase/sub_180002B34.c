/*
 * XREFs of sub_180002B34 @ 0x180002B34
 * Callers:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 * Callees:
 *     sub_180002D58 @ 0x180002D58 (sub_180002D58.c)
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_180003454 @ 0x180003454 (sub_180003454.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     LocalAlloc @ 0x180022600 (LocalAlloc.c)
 *     sub_180027FE4 @ 0x180027FE4 (sub_180027FE4.c)
 */

__int64 __fastcall sub_180002B34(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  const wchar_t *v7; // rax
  rsize_t v8; // rdi
  char *v9; // rax
  char *v10; // rbx
  int v11; // edi
  __int64 v12; // rax
  __int64 v13; // r14
  unsigned int v14; // edi
  unsigned int v15; // r15d
  _WORD *v16; // rsi
  _WORD *v17; // r14
  unsigned int v18; // esi
  unsigned int v19; // r15d
  _DWORD *v20; // rdi
  __int64 v22; // rdx
  void *retaddr; // [rsp+68h] [rbp+38h]
  HLOCAL hMem; // [rsp+80h] [rbp+50h] BYREF
  __int64 v25; // [rsp+88h] [rbp+58h] BYREF

  hMem = 0LL;
  v4 = sub_180027FE4(a1, 0x7FFFFFFFLL, &hMem);
  v5 = v4;
  if ( v4 < 0 )
  {
    sub_180013598(retaddr, 54LL, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", (unsigned int)v4);
    return v5;
  }
  v6 = 0x7FFFFFFFLL;
  v7 = L"(WIN://SYSAPPID Contains \"";
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v8 = 2 * (v7 - L"(WIN://SYSAPPID Contains \"");
  v9 = (char *)LocalAlloc(0, v8 + 2);
  v10 = v9;
  if ( v9 )
  {
    memcpy_s(v9, v8 + 2, L"(WIN://SYSAPPID Contains \"", v8);
    *(_WORD *)&v10[v8] = 0;
  }
  v25 = 0LL;
  v11 = sub_180027FE4(v10, 0x7FFFFFFFLL, &v25);
  if ( v11 < 0 )
  {
    v22 = 57LL;
  }
  else
  {
    v12 = sub_180002D58(a1, (unsigned int)hMem, v10, (unsigned int)v25);
    v13 = v12;
    if ( !v12 )
    {
LABEL_27:
      if ( v10 )
        LocalFree(v10);
      return 0LL;
    }
    v11 = sub_180027FE4(v12, 0x7FFFFFFFLL, &hMem);
    if ( v11 < 0 )
    {
      v22 = 62LL;
    }
    else
    {
      if ( !(_DWORD)hMem )
        goto LABEL_27;
      v14 = 0;
      v15 = (_DWORD)hMem - 1;
      while ( 1 )
      {
        v16 = (_WORD *)(v13 + 2LL * v14);
        if ( *v16 == 34 || CompareStringOrdinal((LPCWCH)(v13 + 2LL * v14), 1, L"\"", 1, 1) == 2 )
          break;
        if ( ++v14 > v15 )
          goto LABEL_27;
      }
      if ( !v16 )
        goto LABEL_27;
      v17 = v16 + 1;
      v11 = sub_180027FE4(v16 + 1, 0x7FFFFFFFLL, &hMem);
      if ( v11 >= 0 )
      {
        if ( (unsigned int)hMem >= 2 )
        {
          v18 = 0;
          v19 = (_DWORD)hMem - 2;
          while ( 1 )
          {
            v20 = &v17[v18];
            if ( *v20 == 2687010 || CompareStringOrdinal(&v17[v18], 2, L"\")", 2, 1) == 2 )
              break;
            if ( ++v18 > v19 )
              goto LABEL_27;
          }
          if ( v20 )
          {
            sub_180002F8C(&hMem, v17, (2LL * v18) >> 1);
            sub_180003454(a2, &hMem);
            if ( hMem )
              LocalFree(hMem);
          }
        }
        goto LABEL_27;
      }
      v22 = 69LL;
    }
  }
  sub_180013598(retaddr, v22, "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp", (unsigned int)v11);
  if ( v10 )
    LocalFree(v10);
  return (unsigned int)v11;
}
