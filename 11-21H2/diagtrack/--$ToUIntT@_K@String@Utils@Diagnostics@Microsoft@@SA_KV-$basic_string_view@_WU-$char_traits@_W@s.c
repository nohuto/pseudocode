/*
 * XREFs of ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002CF44
 * Callers:
 *     ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x180020304 (-FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ??$UIntTCompareFields@_K@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x18002CAA8 (--$UIntTCompareFields@_K@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$cha.c)
 * Callees:
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

__int64 Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>()
{
  _QWORD *v0; // rcx
  __int64 v1; // rbx
  _QWORD v3[3]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v4; // [rsp+38h] [rbp-20h]

  v4 = 7LL;
  v3[2] = 0LL;
  LOWORD(v3[0]) = 0;
  std::wstring::assign<std::wstring_view,0>(v3);
  v0 = v3;
  if ( v4 >= 8 )
    v0 = (_QWORD *)v3[0];
  v1 = _o__wcstoui64(v0, 0LL, 0LL);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v3);
  return v1;
}
