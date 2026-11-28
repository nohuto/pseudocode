/*
 * XREFs of ?GetRealtimeSessionName@HeartBeat@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18011CFC4
 * Callers:
 *     ?UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AB454 (-UpdateDroppedEtwCounters@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x180082288 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180082288.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800B22E8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800B22E8.c)
 *     ?IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18011D0A0 (-IsDefaultHeartBeat@HeartBeat@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GetRealtimeSessionName(
        Microsoft::Diagnostics::HeartBeat *a1,
        __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD v7[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v8[4]; // [rsp+48h] [rbp-30h] BYREF

  v7[2] = 0LL;
  v7[3] = 7LL;
  LOWORD(v7[0]) = 0;
  if ( !Microsoft::Diagnostics::HeartBeat::IsDefaultHeartBeat(a1) )
  {
    v4 = std::operator+<wchar_t>(v8, L"-", a1);
    std::wstring::operator=((__int64)v7, (__int64)v4);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  }
  v5 = std::operator+<wchar_t>(v8, L"Diagtrack", v7);
  std::operator+<wchar_t>(a2, v5, L"-Listener");
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
  return a2;
}
