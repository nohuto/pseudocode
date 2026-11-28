/*
 * XREFs of ??1CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180097700
 * Callers:
 *     ??R?$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider@EventMetadata@Diagnostics@Microsoft@@@Z @ 0x1800976D0 (--R-$default_delete@$$CBVCProvider@EventMetadata@Diagnostics@Microsoft@@@std@@QEBAXPEBVCProvider.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::EventMetadata::CProvider::~CProvider(
        Microsoft::Diagnostics::EventMetadata::CProvider *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::EventMetadata::CProvider *)((char *)this + 8));
  std::unique_ptr<PublisherManifestResource>::~unique_ptr<PublisherManifestResource>(this);
}
