/*
 * XREFs of ??1InlineMetricFieldInfo@Diagnostics@Microsoft@@UEAA@XZ @ 0x18027FA70
 * Callers:
 *     ??_GInlineMetricFieldInfo@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027FE20 (--_GInlineMetricFieldInfo@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAAXXZ @ 0x18015C284 (-_Tidy@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V-$ba.c)
 */

void __fastcall Microsoft::Diagnostics::InlineMetricFieldInfo::~InlineMetricFieldInfo(
        Microsoft::Diagnostics::InlineMetricFieldInfo *this)
{
  std::vector<std::string>::_Tidy((__int64)this + 64);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::InlineMetricFieldInfo *)((char *)this + 24));
  *(_QWORD *)this = &Microsoft::Diagnostics::IMetricFieldInfo::`vftable';
}
