/*
 * XREFs of ??$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@$0A@@std@@YA?AV?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@$$QEA_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1802714D4
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x180074684 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::TraceMergeTextClientHandler,std::wstring_view &,bool,wchar_t const (&)[1],std::wstring &,0>(
        _QWORD *a1,
        __m128i *a2,
        _BYTE *a3,
        __int64 a4,
        _QWORD *a5)
{
  __m128i *v8; // rax
  __m128i v10; // [rsp+30h] [rbp-48h] BYREF
  __m128i v11; // [rsp+40h] [rbp-38h] BYREF
  __m128i v12; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp-18h] BYREF
  _QWORD *v14; // [rsp+98h] [rbp+20h]

  v14 = operator new(0x70uLL);
  v8 = (__m128i *)std::wstring::operator std::wstring_view(a5, &v13);
  v10.m128i_i64[0] = (__int64)&LocaleName;
  v10.m128i_i64[1] = 0LL;
  LOBYTE(a3) = *a3;
  v12 = *v8;
  v11 = (__m128i)(unsigned __int64)&LocaleName;
  v10 = *a2;
  *v14 = &Microsoft::Diagnostics::TraceMergeTextClientHandler::`vftable';
  std::wstring::wstring(v14 + 1, &v10);
  *((_BYTE *)v14 + 40) = (_BYTE)a3;
  std::wstring::wstring(v14 + 6, &v11);
  std::wstring::wstring(v14 + 10, &v12);
  *a1 = v14;
  return a1;
}
