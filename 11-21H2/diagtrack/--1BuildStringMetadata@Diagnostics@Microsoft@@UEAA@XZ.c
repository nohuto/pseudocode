/*
 * XREFs of ??1BuildStringMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180213770
 * Callers:
 *     ??_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802137E0 (--_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::BuildStringMetadata::~BuildStringMetadata(
        Microsoft::Diagnostics::BuildStringMetadata *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::BuildStringMetadata *)((char *)this + 120));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::BuildStringMetadata *)((char *)this + 40));
  Microsoft::Diagnostics::RegistryBasedMetadata::~RegistryBasedMetadata(this);
}
