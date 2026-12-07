/*
 * XREFs of ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z
 * Callers:
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z
 * Callees:
 *     ??0CKeywordStringWordSink@@QEAA@_N@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z
 *     ?SHBreakText@@YAJKPEAUtagTEXT_SOURCE@@PEAUIWordSink@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall MakeSearchTokenString(unsigned int a1, const WCHAR *a2, int a3, _QWORD *a4)
{
  __int64 v6; // rax
  char v7; // di
  CKeywordStringWordSink *v8; // rbx
  CKeywordStringWordSink *v9; // rax
  __int64 v10; // r9
  CKeywordStringWordSink *v11; // rax
  int v12; // edi
  struct tagTEXT_SOURCE v14; // [rsp+20h] [rbp-58h] BYREF
  CKeywordStringWordSink *v15; // [rsp+38h] [rbp-40h]

  v14.iCur = 0;
  v14.pfnFillTextBuffer = (PFNFILLTEXTBUFFER)CWordMatch::s_FillTextBuffer;
  v14.awcBuffer = a2;
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a2[v6] );
  v14.iEnd = v6;
  v7 = a3 == 0;
  v8 = 0LL;
  v15 = 0LL;
  v9 = (CKeywordStringWordSink *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v11 = CKeywordStringWordSink::CKeywordStringWordSink(v9, v7);
    v8 = v11;
    v15 = v11;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    v12 = SHBreakText((const struct _GUID *)a1, &v14, (struct IWordSink *)v8, v10);
    if ( v12 >= 0 )
    {
      v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
              (__int64 *)v8 + 3,
              a4);
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(CKeywordStringWordSink *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v12;
}
