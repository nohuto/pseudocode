/*
 * XREFs of ??$ToUIntT@_K@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004F324
 * Callers:
 *     ??$UIntTCompareFields@_K@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x18004F1CC (--$UIntTCompareFields@_K@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$cha.c)
 *     ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18008059C (-FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trait.c)
 *     ?ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4_TDH_IN_TYPE@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180255C00 (-ConvertStringToByteArray@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3B0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

__int64 Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned __int64>()
{
  _QWORD *v0; // rcx
  __int64 v1; // rbx
  _QWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF
  __m128i si128; // [rsp+30h] [rbp-28h]

  v3[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  std::wstring::assign<std::wstring_view,0>(v3);
  v0 = v3;
  if ( si128.m128i_i64[1] >= 8uLL )
    v0 = (_QWORD *)v3[0];
  v1 = _o__wcstoui64(v0, 0LL, 0LL);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v3);
  return v1;
}
