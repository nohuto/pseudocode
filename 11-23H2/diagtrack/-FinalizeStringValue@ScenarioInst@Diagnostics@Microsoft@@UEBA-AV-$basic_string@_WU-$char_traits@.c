/*
 * XREFs of ?FinalizeStringValue@ScenarioInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180230570
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022EE24 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::FinalizeStringValue(
        Microsoft::Diagnostics::ScenarioInst *a1,
        __int64 a2,
        __m128i *a3)
{
  __m128i v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = *a3;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a1, a2, &v5);
  return a2;
}
