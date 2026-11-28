/*
 * XREFs of ??1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ @ 0x180102880
 * Callers:
 *     ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x180102850 (--R-$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadat.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall UtcJsonEtwReader::EventProvidedMetadata::~EventProvidedMetadata(
        UtcJsonEtwReader::EventProvidedMetadata *this)
{
  std::_Ref_count_base *v2; // rcx

  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((UtcJsonEtwReader::EventProvidedMetadata *)((char *)this + 120));
  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 14);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(this);
}
