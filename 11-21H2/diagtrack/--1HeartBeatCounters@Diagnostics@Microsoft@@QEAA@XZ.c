/*
 * XREFs of ??1HeartBeatCounters@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A9F58
 * Callers:
 *     ??R?$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@Diagnostics@Microsoft@@@Z @ 0x18011E694 (--R-$default_delete@UHeartBeatCounters@Diagnostics@Microsoft@@@std@@QEBAXPEAUHeartBeatCounters@D.c)
 *     ??1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802A9F0C (--1HeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::HeartBeat::HeartBeat_::_1_::dtor$2 @ 0x18032AA32 (_Microsoft--Diagnostics--HeartBeat--HeartBeat_--_1_--dtor$2.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18003FCB0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 */

void __fastcall Microsoft::Diagnostics::HeartBeatCounters::~HeartBeatCounters(
        Microsoft::Diagnostics::HeartBeatCounters *this)
{
  std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)this + 256);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::HeartBeatCounters *)((char *)this + 208));
}
