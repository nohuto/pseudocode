/*
 * XREFs of ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x18010487C
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x1800FE430 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001BFE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall _EscapeField(const WCHAR *a1, LPWSTR *ppwsz)
{
  WCHAR *v3; // rbp
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  WCHAR *v6; // rax
  WCHAR *v7; // r15
  signed int v8; // ebx
  char *v9; // rsi
  PWSTR v10; // rax
  PWSTR v11; // r11
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  _WORD *v14; // rcx
  __int16 v15; // ax
  _WORD *v16; // rax
  wchar_t *v17; // r8
  __int64 v18; // r11

  *ppwsz = 0LL;
  v3 = (WCHAR *)a1;
  v4 = 3LL * (unsigned int)lstrlenW(a1);
  if ( v4 > 0xFFFFFFFF )
    return (unsigned int)-2147024809;
  v5 = (unsigned int)(v4 + 1);
  if ( v5 > 0x20000 )
    return (unsigned int)-2147024809;
  if ( !is_mul_ok(v5, 2uLL) )
    return (unsigned int)-2147024362;
  v6 = (WCHAR *)LocalAlloc(0x40u, 2LL * (unsigned int)(v4 + 1));
  v7 = v6;
  if ( !v6 )
    return (unsigned int)-2147024882;
  v8 = 0;
  *v6 = 0;
  v9 = (char *)v6;
  while ( *v3 )
  {
    v10 = StrPBrkW(v3, L":;\\=%&");
    v11 = v10;
    if ( !v10 )
    {
      v8 = StringCchCopyW(v9, v5, (char *)v3);
      break;
    }
    v12 = v10 - v3;
    if ( v5 - 1 > 0x7FFFFFFE )
    {
      v8 = -2147024809;
      if ( v5 )
      {
        *(_WORD *)v9 = 0;
        goto LABEL_38;
      }
    }
    else
    {
      if ( v12 > 0x7FFFFFFE )
      {
        *(_WORD *)v9 = 0;
        v8 = -2147024809;
        goto LABEL_38;
      }
      v13 = v5;
      v14 = v9;
      do
      {
        if ( !(v12 - v5 + v13) )
          break;
        v15 = *(_WORD *)((char *)v14 + (char *)v3 - v9);
        if ( !v15 )
          break;
        *v14++ = v15;
        --v13;
      }
      while ( v13 );
      v16 = v14 - 1;
      if ( v13 )
        v16 = v14;
      v8 = v13 == 0 ? 0x8007007A : 0;
      *v16 = 0;
    }
    if ( v8 < 0 )
      goto LABEL_38;
    v9 += 2 * v12;
    v5 -= v12;
    switch ( *v11 )
    {
      case '%':
        v17 = (wchar_t *)L"%25";
LABEL_31:
        v8 = StringCchCopyW(v9, v5, (char *)v17);
        if ( v8 < 0 )
          goto LABEL_38;
        v9 += 6;
        v3 = (WCHAR *)(v18 + 2);
        v5 -= 3LL;
        break;
      case '&':
        v17 = L"%26";
        goto LABEL_31;
      case ':':
        v17 = L"%3A";
        goto LABEL_31;
      case ';':
        v17 = L"%3B";
        goto LABEL_31;
      case '=':
        v17 = L"%3D";
        goto LABEL_31;
      case '\\':
        v17 = L"%5C";
        goto LABEL_31;
    }
  }
  if ( v8 >= 0 )
    v8 = SHStrDupW(v7, ppwsz);
LABEL_38:
  LocalFree(v7);
  return (unsigned int)v8;
}
