/*
 * XREFs of ?ToString@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180268320
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18010A260 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::ToString(__int64 a1, _QWORD *a2)
{
  __m128i *FullyQualifiedName; // rax
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1, v5);
  std::wstring::wstring(a2, FullyQualifiedName);
  return a2;
}
