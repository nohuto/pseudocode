/*
 * XREFs of ??0IStringInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802CD63C
 * Callers:
 *     ??$make_unique@VEqualInspector@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N$0A@@std@@YA?AV?$unique_ptr@VEqualInspector@Diagnostics@Microsoft@@U?$default_delete@VEqualInspector@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEA_N@Z @ 0x1802CD4F0 (--$make_unique@VEqualInspector@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0LikeInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802CD67C (--0LikeInspector@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ??0RegexInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802CD6B4 (--0RegexInspector@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::IStringInspector::IStringInspector(__int64 a1, __m128i *a2, char a3)
{
  *(_QWORD *)a1 = &Microsoft::Diagnostics::IStringInspector::`vftable';
  std::wstring::wstring((_QWORD *)(a1 + 8), a2);
  *(_BYTE *)(a1 + 40) = a3;
  return a1;
}
