/*
 * XREFs of ?GetProducerId@TimeTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180276FE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::TimeTriggerDef::GetProducerId(__int64 a1, _QWORD *a2)
{
  std::wstring::wstring(a2, (__m128i *)&Microsoft::Diagnostics::TimeTriggerDef::k_staticProducerString);
  return a2;
}
