/*
 * XREFs of ?Clear@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002D854
 * Callers:
 *     ?Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ @ 0x18011E648 (-Clear@HeartBeatCounters@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802C9B10 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002D910 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Clear(__int64 a1)
{
  _DWORD *v2; // rsi
  _DWORD *i; // rbx
  __int128 v4; // [rsp+20h] [rbp-50h] BYREF
  __int128 v5; // [rsp+30h] [rbp-40h]
  _OWORD Src[2]; // [rsp+40h] [rbp-30h] BYREF
  int v7; // [rsp+60h] [rbp-10h]

  *(_QWORD *)&v5 = 0LL;
  *((_QWORD *)&v5 + 1) = 7LL;
  LOWORD(v4) = 0;
  Src[0] = v4;
  Src[1] = v5;
  v7 = 0;
  v2 = *(_DWORD **)(a1 + 24);
  for ( i = *(_DWORD **)(a1 + 16); i != v2; i += 10 )
  {
    std::wstring::operator=(i, Src);
    i[8] = v7;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v4);
  *(_DWORD *)a1 = 0;
}
