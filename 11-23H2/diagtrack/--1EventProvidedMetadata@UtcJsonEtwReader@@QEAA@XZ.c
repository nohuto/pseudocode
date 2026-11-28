/*
 * XREFs of ??1EventProvidedMetadata@UtcJsonEtwReader@@QEAA@XZ @ 0x180051218
 * Callers:
 *     ?reset@?$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@@std@@QEAAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x1800511E0 (-reset@-$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U-$default_delete@UEventProvidedMet.c)
 *     ??R?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadata@UtcJsonEtwReader@@@Z @ 0x18005124C (--R-$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@QEBAXPEAUEventProvidedMetadat.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall UtcJsonEtwReader::EventProvidedMetadata::~EventProvidedMetadata(
        UtcJsonEtwReader::EventProvidedMetadata *this)
{
  __int64 (__fastcall ***v2)(); // rcx

  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((UtcJsonEtwReader::EventProvidedMetadata *)((char *)this + 120));
  v2 = (__int64 (__fastcall ***)())*((_QWORD *)this + 14);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(this);
}
