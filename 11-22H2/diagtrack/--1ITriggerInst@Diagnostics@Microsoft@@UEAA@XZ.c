/*
 * XREFs of ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003B448
 * Callers:
 *     ??_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18003B380 (--_GETWTriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003C3EC (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1TimeTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801655B8 (--1TimeTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027C650 (--_GITriggerInst@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$0 @ 0x18034C3F0 (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent_::_1_::dtor$0_0 @ 0x18034E248 (_Microsoft--Diagnostics--AsimovSyntheticEvent--AsimovSyntheticEvent_--_1_--dtor$0_0.c)
 *     _Microsoft::Diagnostics::TimeTriggerInst::TimeTriggerInst_::_1_::dtor$0 @ 0x18034F480 (_Microsoft--Diagnostics--TimeTriggerInst--TimeTriggerInst_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x180062F8C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ?ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18011E614 (-ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?_Tidy@?$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V?$allocator@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18013F594 (-_Tidy@-$vector@UScenarioDbLookupPair@Diagnostics@Microsoft@@V-$allocator@UScenarioDbLookupPair@.c)
 *     ?_Tidy@?$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V?$allocator@UDifferentialPrivacyField@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18015C4C8 (-_Tidy@-$vector@UDifferentialPrivacyField@Diagnostics@Microsoft@@V-$allocator@UDifferentialPriva.c)
 */

void __fastcall Microsoft::Diagnostics::ITriggerInst::~ITriggerInst(__int64 (__fastcall ****this)())
{
  Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rax
  __int64 (__fastcall ***v3)(); // rcx
  __int64 (__fastcall ***v4)(); // rcx
  __int64 (__fastcall ***v5)(); // rcx

  *this = (__int64 (__fastcall ***)())&Microsoft::Diagnostics::ITriggerInst::`vftable';
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804591D0, 0LL, 0LL) )
  {
    UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    Microsoft::Diagnostics::UsageAnalyzer::ReportFinalizeTrigger(
      UsageAnalyzer,
      (const struct Microsoft::Diagnostics::ITriggerInst *)this);
  }
  std::vector<Microsoft::Diagnostics::DifferentialPrivacyField>::_Tidy(this + 112);
  v3 = this[109];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = this[107];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = this[105];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy(this + 101);
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Tidy(this + 98);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 92));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)(this + 88));
  Microsoft::Diagnostics::IAsimovEvent::~IAsimovEvent((Microsoft::Diagnostics::IAsimovEvent *)this);
}
