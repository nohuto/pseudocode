/*
 * XREFs of ??1Metadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18021B214
 * Callers:
 *     _Microsoft::Diagnostics::Metadata::Create_::_1_::dtor$34 @ 0x18035D9B2 (_Microsoft--Diagnostics--Metadata--Create_--_1_--dtor$34.c)
 *     _Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::LastPowerSourceChangeTimeMetadata_::_1_::dtor$0 @ 0x18035DAFC (_Microsoft--Diagnostics--LastPowerSourceChangeTimeMetadata--LastPowerSourceChangeTimeMetadata_--.c)
 *     _Microsoft::Diagnostics::RegistryBasedMetadata::RegistryBasedMetadata_::_1_::dtor$0 @ 0x18035DB62 (_Microsoft--Diagnostics--RegistryBasedMetadata--RegistryBasedMetadata_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::TimeSinceOSInstallMetadata::TimeSinceOSInstallMetadata_::_1_::dtor$0 @ 0x18035DB8A (_Microsoft--Diagnostics--TimeSinceOSInstallMetadata--TimeSinceOSInstallMetadata_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Metadata::~Metadata(Microsoft::Diagnostics::Metadata *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
}
