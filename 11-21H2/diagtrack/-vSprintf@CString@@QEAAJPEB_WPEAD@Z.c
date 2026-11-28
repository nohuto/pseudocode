/*
 * XREFs of ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1802866A4
 * Callers:
 *     ?Sprintf@CString@@QEAAJPEB_WZZ @ 0x18010C6F4 (-Sprintf@CString@@QEAAJPEB_WZZ.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEB_W@Z @ 0x180110A48 (-Copy@CString@@QEAAJPEB_W@Z.c)
 *     ?StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z @ 0x18013B454 (-StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     _vscwprintf @ 0x18017A3AC (_vscwprintf.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18017DA58 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CString::vSprintf(wchar_t **this, const wchar_t *a2, va_list a3)
{
  int v6; // ebp
  __int64 v8; // rbx
  __int64 v9; // rsi
  int v10; // ebx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbx
  wchar_t *v13; // rdi
  size_t v14; // rax

  v6 = 0;
  if ( !a2 )
    return 2147942487LL;
  v8 = vscwprintf(a2, a3);
  v9 = -1LL;
  if ( v8 != -1 )
  {
    v11 = *((unsigned int *)this + 2);
    v12 = v8 + 1;
    if ( v11 >= v12 && (v13 = *this) != 0LL )
    {
      v12 = (unsigned int)v11;
    }
    else
    {
      v14 = 2 * v12;
      if ( !is_mul_ok(v12, 2uLL) )
        v14 = -1LL;
      v13 = (wchar_t *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
      if ( !v13 )
        return (unsigned int)-2147024882;
      v6 = 1;
    }
    *v13 = 0;
    v10 = StringCchVPrintfW(v13, v12, a2, a3);
    if ( v10 >= 0 )
    {
      if ( v6 )
      {
        v10 = CString::Copy((CString *)this, v13);
        if ( v10 < 0 )
          goto LABEL_21;
      }
      else
      {
        do
          ++v9;
        while ( v13[v9] );
        *((_DWORD *)this + 3) = v9;
      }
      v10 = 0;
    }
    if ( !v6 )
      return (unsigned int)v10;
LABEL_21:
    operator delete[](v13);
    return (unsigned int)v10;
  }
  return (unsigned int)-2147467259;
}
