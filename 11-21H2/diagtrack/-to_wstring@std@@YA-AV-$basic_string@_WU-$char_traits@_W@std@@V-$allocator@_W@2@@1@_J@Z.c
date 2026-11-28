/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_J@Z @ 0x18015A364
 * Callers:
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@VScriptVariantType@@@Z @ 0x180074AC8 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_180074AC8.c)
 *     ?ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA?AUValueTypePair@@AEBVJsonValue@@@Z @ 0x1800B4650 (-ConvertJsonValueToValueTypePair@ITriggerInst@Diagnostics@Microsoft@@SA-AUValueTypePair@@AEBVJso.c)
 * Callees:
 *     ??$?0PEA_W$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180060280 (--$-0PEA_W$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180060360 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

_QWORD *__fastcall std::to_wstring(_QWORD *a1, signed __int64 a2)
{
  _WORD *v3; // rax
  _WORD v5[3]; // [rsp+52h] [rbp-16h] BYREF

  if ( a2 < 0 )
  {
    v3 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v5, -a2) - 1;
    *v3 = 45;
  }
  else
  {
    v3 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v5, a2);
  }
  std::wstring::wstring(a1, v3, v5);
  return a1;
}
