/*
 * XREFs of ??$_Construct_in_place@VMarkupDimensionDef@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@V?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@5@@std@@YAXAEAVMarkupDimensionDef@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@1$$QEAV?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@0@@Z @ 0x18028EAF0
 * Callers:
 *     ??$make_shared@VMarkupDimensionDef@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@V?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@5@@std@@YA?AV?$shared_ptr@VMarkupDimensionDef@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0$$QEAV?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@0@@Z @ 0x18028F3DC (--$make_shared@VMarkupDimensionDef@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::MarkupDimensionDef,std::wstring &,std::wstring &,std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3,
        __int64 *a4)
{
  _QWORD *v6; // r10
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 result; // rax
  __m128i v10; // [rsp+20h] [rbp-48h] BYREF
  __m128i v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v13[3]; // [rsp+50h] [rbp-18h] BYREF

  v11 = *(__m128i *)std::wstring::operator std::wstring_view(a3, &v12);
  v10 = *(__m128i *)std::wstring::operator std::wstring_view(v6, v13);
  *a1 = &Microsoft::Diagnostics::MarkupDimensionDef::`vftable';
  std::wstring::wstring(a1 + 1, &v10);
  std::wstring::wstring(a1 + 5, &v11);
  v7 = a4[2];
  a4[2] = 0LL;
  v8 = a4[1];
  a4[1] = 0LL;
  result = *a4;
  *a4 = 0LL;
  a1[9] = result;
  a1[10] = v8;
  a1[11] = v7;
  return result;
}
