/*
 * XREFs of ??1FilterTransition@Diagnostics@Microsoft@@QEAA@XZ @ 0x18015D1A4
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VFilterTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180167FC0 (-_Destroy@-$_Ref_count_obj2@VFilterTransition@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18003FCB0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::FilterTransition::~FilterTransition(
        Microsoft::Diagnostics::FilterTransition *this)
{
  std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)this + 88);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::FilterTransition *)((char *)this + 48));
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef const>>::_Tidy((__int64)this + 16);
}
