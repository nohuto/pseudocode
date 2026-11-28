/*
 * XREFs of ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x1803BA138
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1803B202C (-CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z @ 0x1801A272A (-SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180252938 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ??0CKeywordStringWordSink@@QEAA@_N@Z @ 0x1803B0C94 (--0CKeywordStringWordSink@@QEAA@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MakeSearchTokenString(unsigned int a1, const WCHAR *a2, int a3, _QWORD *a4)
{
  __int64 v6; // rax
  char v7; // di
  CKeywordStringWordSink *v8; // rbx
  CKeywordStringWordSink *v9; // rax
  CKeywordStringWordSink *v10; // rax
  int v11; // edi
  struct tagTEXT_SOURCE v13; // [rsp+20h] [rbp-58h] BYREF
  CKeywordStringWordSink *v14; // [rsp+38h] [rbp-40h]

  v13.iCur = 0;
  v13.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
  v13.awcBuffer = a2;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v13.iEnd = v6;
  v7 = a3 == 0;
  v8 = 0LL;
  v14 = 0LL;
  v9 = (CKeywordStringWordSink *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v10 = CKeywordStringWordSink::CKeywordStringWordSink(v9, v7);
    v8 = v10;
    v14 = v10;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v11 = SHBreakText(a1, &v13, (struct IWordSink *)v8);
    if ( v11 >= 0 )
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
              (__int64 *)v8 + 3,
              a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v8 )
    (*(void (__fastcall **)(CKeywordStringWordSink *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v11;
}
