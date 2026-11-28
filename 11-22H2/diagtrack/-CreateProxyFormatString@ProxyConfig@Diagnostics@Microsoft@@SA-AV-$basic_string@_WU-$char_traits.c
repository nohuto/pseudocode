/*
 * XREFs of ?CreateProxyFormatString@ProxyConfig@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180163B50
 * Callers:
 *     ?FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800B26C0 (-FetchNamedProxy@ProxySourceRegistry@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_trai.c)
 *     ?FetchNamedProxy@ProxySourceMutable@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801978C0 (-FetchNamedProxy@ProxySourceMutable@Diagnostics@Microsoft@@UEAA-AV-$basic_string@_WU-$char_trait.c)
 * Callees:
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180040D90 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180040FC0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::ProxyConfig::CreateProxyFormatString(_QWORD *Src, __m128i *a2)
{
  *Src = 0LL;
  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  std::wstring::append(Src, L"http=");
  std::wstring::append<std::wstring_view,0>(Src, a2);
  std::wstring::append(Src, L" https=");
  std::wstring::append<std::wstring_view,0>(Src, a2);
  return Src;
}
