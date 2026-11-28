/*
 * XREFs of ??1EventMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016569C
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1802C2120 (-_Destroy@-$_Ref_count_obj2@VEventMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ??1SentinelMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802C3FB8 (--1SentinelMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _std::_Ref_count_obj2_Microsoft::Diagnostics::SentinelMonitor_::_Ref_count_obj2_Microsoft::Diagnostics::SentinelMonitor__enum_Microsoft::Diagnostics::SentinelType::_enumerated_unsigned_long__::_1_::dtor$0 @ 0x1803179C3 (_std--_Ref_count_obj2_Microsoft--Diagnostics--SentinelMonitor_--_Ref_count_obj2_Microsoft--Diagn.c)
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008C65C (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x180165840 (-Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventMonitor::~EventMonitor(Microsoft::Diagnostics::EventMonitor *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::EventMonitor::`vftable';
  Microsoft::Diagnostics::EventMonitor::Save(this);
  std::vector<unsigned int>::_Tidy((__int64)this + 40);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EventMonitor *)((char *)this + 8));
}
