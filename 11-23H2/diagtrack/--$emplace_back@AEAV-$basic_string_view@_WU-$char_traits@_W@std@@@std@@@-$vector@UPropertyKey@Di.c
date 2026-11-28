/*
 * XREFs of ??$emplace_back@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_TAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18015B114
 * Callers:
 *     ??R_lambda_952af8f3b097bde14eed39cc4b1a7f94_@@QEBA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802506A0 (--R_lambda_952af8f3b097bde14eed39cc4b1a7f94_@@QEBA@V-$basic_string_view@_WU-$char_traits@_W@std@.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??$_Emplace_reallocate@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUPropertyKey@Diagnostics@Microsoft@@QEAU234@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180035D74 (--$_Emplace_reallocate@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@UPropert.c)
 */

Microsoft::Diagnostics::ScenarioDef::EscalationProperties *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::emplace_back<std::wstring_view &>(
        __int64 a1,
        __m128i *a2)
{
  __int64 v2; // rdi
  _QWORD *v4; // rcx
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties *result; // rax
  __m128i v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 == *(_QWORD *)(a1 + 16) )
    return std::vector<Microsoft::Diagnostics::PropertyKey>::_Emplace_reallocate<std::wstring_view &>(
             (__int64 *)a1,
             *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a1 + 8),
             a2);
  v4 = *(_QWORD **)(a1 + 8);
  v6 = *a2;
  std::wstring::wstring(v4, &v6);
  *(_QWORD *)(v2 + 32) = -1LL;
  result = *(Microsoft::Diagnostics::ScenarioDef::EscalationProperties **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = (char *)result + 40;
  return result;
}
