/*
 * XREFs of ?GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802B1F80
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18011ADB0 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetProducerId(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __m128i *NamespaceForType; // rax
  _QWORD v7[4]; // [rsp+28h] [rbp-20h] BYREF

  NamespaceForType = (__m128i *)Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(
                                  v7,
                                  *(unsigned __int16 *)(a1 + 56),
                                  a3,
                                  a4);
  std::wstring::wstring(a2, NamespaceForType);
  return a2;
}
