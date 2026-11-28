/*
 * XREFs of ?GetSyntheticEventName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180143B70
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800ECBA4 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800408B0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800408B0.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18004AF44 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004AF44.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180143C58 (-IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::HeartBeat::GetSyntheticEventName(
        Microsoft::Diagnostics::HeartBeat *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD v7[2]; // [rsp+30h] [rbp-58h] BYREF
  __m128i si128; // [rsp+40h] [rbp-48h]
  _QWORD v9[4]; // [rsp+50h] [rbp-38h] BYREF

  v7[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  if ( !Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(a1) )
  {
    v4 = std::operator+<wchar_t>(v9, L"_", a1);
    std::wstring::operator=((__int64)v7, (__int64)v4);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
  }
  v5 = std::operator+<wchar_t>(v9, L"HeartBeat", v7);
  std::operator+<wchar_t>(a2, v5, L"_5");
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  return a2;
}
