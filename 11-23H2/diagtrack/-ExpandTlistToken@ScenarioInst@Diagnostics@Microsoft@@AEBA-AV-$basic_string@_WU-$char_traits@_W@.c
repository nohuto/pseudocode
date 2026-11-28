/*
 * XREFs of ?ExpandTlistToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022FDC4
 * Callers:
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022EE24 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x180023A5C (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18002CC80 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18012F278 (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x180230EB4 (-GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::ExpandTlistToken(__int64 a1, _QWORD *a2, _OWORD *a3)
{
  _WORD *v4; // rax
  __int128 v6; // [rsp+20h] [rbp-19h] BYREF
  __int64 v7; // [rsp+30h] [rbp-9h]
  _OWORD v8[3]; // [rsp+40h] [rbp+7h] BYREF
  _WORD v9[3]; // [rsp+7Ah] [rbp+41h] BYREF

  *(_QWORD *)&v8[0] = a2;
  v6 = 0LL;
  v7 = 0LL;
  v8[0] = *a3;
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithExeName(v8, &v6) < 0
    || (_QWORD)v6 == *((_QWORD *)&v6 + 1) )
  {
    std::wstring::wstring(a2, (__int64)&unk_180453A58);
  }
  else
  {
    v4 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v9, *(_DWORD *)v6);
    std::wstring::wstring(a2, v4, v9);
  }
  std::vector<unsigned int>::_Tidy((__int64)&v6);
  return a2;
}
