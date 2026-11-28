/*
 * XREFs of ??$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@$0A@@std@@YA?AV?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@$$QEA_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18025CA98
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1VMergeType@23@@Z @ 0x18007AA44 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::TraceMergeTextClientHandler,std::wstring_view &,bool,wchar_t const (&)[1],std::wstring &,0>(
        _QWORD *a1,
        __m128i *a2,
        char *a3,
        __int64 a4,
        _QWORD *a5)
{
  _QWORD *v8; // rdi
  _QWORD *v9; // r9
  __int64 v10; // rax
  char v11; // bl
  __m128i v13; // [rsp+20h] [rbp-38h] BYREF
  __m128i v14; // [rsp+30h] [rbp-28h] BYREF
  __m128i v15; // [rsp+40h] [rbp-18h] BYREF

  v8 = operator new(0x70uLL);
  v9 = a5;
  v10 = a5[2];
  if ( a5[3] >= 8uLL )
    v9 = (_QWORD *)*a5;
  v13.m128i_i64[0] = (__int64)v9;
  v13.m128i_i64[1] = v10;
  v14.m128i_i64[0] = (__int64)&LocaleName;
  v14.m128i_i64[1] = 0LL;
  v11 = *a3;
  v15 = v13;
  v13 = (__m128i)(unsigned __int64)&LocaleName;
  v14 = *a2;
  *v8 = &Microsoft::Diagnostics::TraceMergeTextClientHandler::`vftable';
  std::wstring::wstring(v8 + 1, &v14);
  *((_BYTE *)v8 + 40) = v11;
  std::wstring::wstring(v8 + 6, &v13);
  std::wstring::wstring(v8 + 10, &v15);
  *a1 = v8;
  return a1;
}
