/*
 * XREFs of ??1PrivacyGuardReportItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x180188894
 * Callers:
 *     ??$_Destroy_range@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@0@@Z @ 0x18018831C (--$_Destroy_range@V-$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@YAXPEA.c)
 *     ?DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180188B28 (-DeserializePrivacyGuardReportItems@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJ.c)
 *     ?PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802AD2C0 (-PiiScrubbing@UtcJsonEtwReader@@AEAA_NAEBUFieldInfo@JsonEventReaderBase@@V-$span@$$CBW4byte@gsl@.c)
 *     _Microsoft::Diagnostics::IAsimovEvent::DeserializePrivacyGuardReportItems_::_1_::dtor$4 @ 0x1803552DE (_Microsoft--Diagnostics--IAsimovEvent--DeserializePrivacyGuardReportItems_--_1_--dtor$4.c)
 *     _UtcJsonEtwReader::PiiScrubbing_::_1_::dtor$6 @ 0x1803657E2 (_UtcJsonEtwReader--PiiScrubbing_--_1_--dtor$6.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::PrivacyGuardReportItem::~PrivacyGuardReportItem(
        Microsoft::Diagnostics::PrivacyGuardReportItem *this)
{
  __int64 (__fastcall ***v2)(); // rcx

  v2 = (__int64 (__fastcall ***)())*((_QWORD *)this + 7);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::PrivacyGuardReportItem *)((char *)this + 16));
}
