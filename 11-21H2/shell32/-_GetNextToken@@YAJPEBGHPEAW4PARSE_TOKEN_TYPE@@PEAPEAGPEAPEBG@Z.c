/*
 * XREFs of ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x1803692FC
 * Callers:
 *     ?SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180367A54 (-SHGetPropertyStoreFromPropertyParsingName@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180070AFC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?_GetHexEscape@@YAXPEBGPEAPEBGPEAH@Z @ 0x180369240 (-_GetHexEscape@@YAXPEBGPEAPEBGPEAH@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18059469C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1805947AC (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?Trim@ShStrW@@QEAAXXZ @ 0x180594830 (-Trim@ShStrW@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _GetNextToken(
        const unsigned __int16 *a1,
        int a2,
        enum PARSE_TOKEN_TYPE *a3,
        unsigned __int16 **a4,
        const unsigned __int16 **a5)
{
  const unsigned __int16 *v8; // rdi
  int v9; // ebx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  unsigned __int64 v13; // r15
  void *v14; // rcx
  __int64 v15; // rdx
  HLOCAL v16; // r15
  int v18; // [rsp+20h] [rbp-B1h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-A9h] BYREF
  unsigned __int16 v20[8]; // [rsp+30h] [rbp-A1h] BYREF
  _WORD v21[68]; // [rsp+40h] [rbp-91h] BYREF
  LPCWSTR lpString; // [rsp+C8h] [rbp-9h]
  int v23; // [rsp+D0h] [rbp-1h]

  v8 = a1;
  if ( !*a1 )
    goto LABEL_29;
  if ( !a2 )
  {
    if ( *a1 != 92 )
    {
      switch ( *a1 )
      {
        case ':':
          *(_DWORD *)a3 = 1;
LABEL_10:
          *a5 = a1 + 1;
          return 0;
        case '=':
          *(_DWORD *)a3 = 2;
          goto LABEL_10;
        case '&':
          *(_DWORD *)a3 = 3;
          goto LABEL_10;
      }
      goto LABEL_11;
    }
LABEL_29:
    *(_DWORD *)a3 = 4;
    *a5 = 0LL;
    return 1;
  }
LABEL_11:
  v21[0] = 0;
  lpString = v21;
  v23 = 65;
  v9 = 0;
  while ( *v8 )
  {
    if ( !a2 )
    {
      v10 = *v8;
      LOWORD(v10) = v10 - 38;
      if ( (unsigned __int16)v10 <= 0x36u )
      {
        v11 = 0x40000000900001LL;
        if ( _bittest64(&v11, v10) )
        {
LABEL_23:
          if ( v9 < 0 )
            goto LABEL_28;
          break;
        }
      }
    }
    if ( *v8 != 37 )
    {
      v12 = ShStrW::Append((ShStrW *)v21, v8++, 1u);
      goto LABEL_21;
    }
    hMem = (HLOCAL)(v8 + 1);
    _GetHexEscape((unsigned __int16 *)v8 + 1, (unsigned __int16 **)&hMem, &v18);
    if ( v18 > 0 )
    {
      v20[0] = v18;
      v12 = ShStrW::Append((ShStrW *)v21, v20, 1u);
      v8 = (const unsigned __int16 *)hMem;
LABEL_21:
      v9 = v12;
      goto LABEL_22;
    }
    v9 = -2147024809;
    v8 = (const unsigned __int16 *)hMem;
LABEL_22:
    if ( v9 < 0 )
      goto LABEL_23;
  }
  ShStrW::Trim((ShStrW *)v21);
  v13 = lstrlenW(lpString) + 1;
  v9 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v14, 0x40u, v13, &hMem);
  if ( v9 >= 0 )
  {
    v15 = v13;
    v16 = hMem;
    v9 = StringCchCopyW((char *)hMem, v15, (char *)lpString);
    if ( v9 < 0 )
    {
      LocalFree(v16);
    }
    else
    {
      *a4 = (unsigned __int16 *)v16;
      *(_DWORD *)a3 = 0;
      *a5 = v8;
    }
  }
LABEL_28:
  ShStrW::Reset((ShStrW *)v21);
  return (unsigned int)v9;
}
