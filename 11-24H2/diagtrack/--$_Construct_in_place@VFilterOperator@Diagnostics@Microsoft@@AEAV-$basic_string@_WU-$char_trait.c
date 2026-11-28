/*
 * XREFs of ??$_Construct_in_place@VFilterOperator@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YAXAEAVFilterOperator@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18018B548
 * Callers:
 *     ??$make_shared@VFilterOperator@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YA?AV?$shared_ptr@VFilterOperator@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18018B4C4 (--$make_shared@VFilterOperator@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?SymbolNameToScriptNodeType@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?BVScriptNodeType@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801412CC (-SymbolNameToScriptNodeType@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-BVScriptNodeType@@V-$ba.c)
 */

// Hidden C++ exception states: #wind=1
_DWORD *__fastcall std::_Construct_in_place<Microsoft::Diagnostics::FilterOperator,std::wstring &>(
        __int64 a1,
        __int64 a2)
{
  __m128i v3; // xmm0
  _DWORD *result; // rax
  __m128i v5; // [rsp+20h] [rbp-28h] BYREF
  char v6; // [rsp+50h] [rbp+8h] BYREF
  __int64 v7; // [rsp+60h] [rbp+18h]

  v7 = a1;
  v3 = *(__m128i *)std::wstring::operator std::wstring_view(a2);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 40) = 30;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::FilterOperator::`vftable';
  v5 = v3;
  result = (_DWORD *)Microsoft::Diagnostics::Utils::ScriptFilter::SymbolNameToScriptNodeType((__int64)&v6, &v5);
  *(_DWORD *)(a1 + 40) = *result;
  return result;
}
