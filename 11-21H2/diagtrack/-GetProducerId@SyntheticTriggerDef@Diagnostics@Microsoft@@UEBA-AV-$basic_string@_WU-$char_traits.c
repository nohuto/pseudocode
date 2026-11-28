/*
 * XREFs of ?GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180277940
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x180080F98 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetProducerId(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  gsl::details *NamespaceForType; // rax
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF

  NamespaceForType = Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(
                       (gsl::details *)v7,
                       *(_WORD *)(a1 + 56),
                       a3,
                       a4);
  std::wstring::wstring(a2, (__m128i *)NamespaceForType);
  return a2;
}
