/*
 * XREFs of ?SetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180244C10
 * Callers:
 *     <none>
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 */

void **__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::SetNamespace(__int64 a1, __m128i *a2)
{
  __m128i v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = *a2;
  std::wstring::assign<std::wstring_view,0>((void **)(a1 + 992), &v5);
  v5 = *a2;
  return std::wstring::assign<std::wstring_view,0>((void **)(a1 + 1048), &v5);
}
