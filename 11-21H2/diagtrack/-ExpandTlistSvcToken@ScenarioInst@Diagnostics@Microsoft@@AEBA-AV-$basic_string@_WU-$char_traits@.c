/*
 * XREFs of ?ExpandTlistSvcToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180224920
 * Callers:
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180223E4C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x18005A98C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180060280 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1801CC4A8 (-GetServiceProcessId@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::ExpandTlistSvcToken(__int64 a1, _QWORD *a2, __m128i *a3)
{
  __m128i v3; // xmm0
  _WORD *v5; // rax
  _QWORD *v7; // [rsp+20h] [rbp-68h] BYREF
  __m128i v8[3]; // [rsp+30h] [rbp-58h] BYREF
  _WORD v9[3]; // [rsp+6Ah] [rbp-1Eh] BYREF

  v7 = a2;
  v3 = *a3;
  LODWORD(v7) = 0;
  v8[0] = v3;
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetServiceProcessId(v8, &v7) >= 0 && (_DWORD)v7 )
  {
    v5 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v9, (unsigned int)v7);
    std::wstring::wstring(a2, v5, v9);
  }
  else
  {
    std::wstring::wstring(a2, (__int64)&unk_180402778);
  }
  return a2;
}
