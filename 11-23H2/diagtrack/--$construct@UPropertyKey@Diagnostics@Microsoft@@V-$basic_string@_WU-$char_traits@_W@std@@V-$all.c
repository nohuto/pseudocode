/*
 * XREFs of ??$construct@UPropertyKey@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$_Default_allocator_traits@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UPropertyKey@Diagnostics@Microsoft@@@1@QEAUPropertyKey@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18014C2BC
 * Callers:
 *     ?ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18007946C (-ParsePropertySelector@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAU.c)
 *     ?ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@K@Z @ 0x18007A35C (-ParsePropertySelector@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUSc.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1800DCCD0 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@_ea_1800DCCD0.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 */

_QWORD *__fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::PropertyKey>>::construct<Microsoft::Diagnostics::PropertyKey,std::wstring>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  __int64 v4; // rax
  _QWORD *result; // rax
  __m128i v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = (__int64)a3;
  if ( (unsigned __int64)a3[3] >= 8 )
    v4 = *a3;
  v6.m128i_i64[0] = v4;
  v6.m128i_i64[1] = a3[2];
  result = std::wstring::wstring(a2, &v6);
  a2[4] = -1LL;
  return result;
}
