/*
 * XREFs of ??0MarkupMetricFieldInfo@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0$$QEAV?$bitset@$09@4@$$QEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@4@$$QEAV?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@4@@Z @ 0x18028FBF8
 * Callers:
 *     ??$?0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV01@V?$bitset@$09@1@V?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@1@V?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@1@@?$_Ref_count_obj2@VMarkupMetricFieldInfo@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@0$$QEAV?$bitset@$09@1@$$QEAV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@1@$$QEAV?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@1@@Z @ 0x18028D620 (--$-0AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAV01@V-$bitset@$09@1@.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::MarkupMetricFieldInfo::MarkupMetricFieldInfo(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        _DWORD *a4,
        __int64 *a5,
        __int64 *a6)
{
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax

  *(_QWORD *)a1 = &Microsoft::Diagnostics::MarkupMetricFieldInfo::`vftable';
  std::wstring::wstring((_QWORD *)(a1 + 8), a2);
  std::wstring::wstring((_QWORD *)(a1 + 40), a3);
  *(_DWORD *)(a1 + 72) = *a4;
  v9 = a5[2];
  a5[2] = 0LL;
  v10 = a5[1];
  a5[1] = 0LL;
  v11 = *a5;
  *a5 = 0LL;
  *(_QWORD *)(a1 + 80) = v11;
  *(_QWORD *)(a1 + 88) = v10;
  *(_QWORD *)(a1 + 96) = v9;
  v12 = a6[2];
  a6[2] = 0LL;
  v13 = a6[1];
  a6[1] = 0LL;
  v14 = *a6;
  *a6 = 0LL;
  *(_QWORD *)(a1 + 104) = v14;
  *(_QWORD *)(a1 + 112) = v13;
  *(_QWORD *)(a1 + 120) = v12;
  return a1;
}
