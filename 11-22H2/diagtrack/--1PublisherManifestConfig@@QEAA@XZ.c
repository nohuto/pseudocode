/*
 * XREFs of ??1PublisherManifestConfig@@QEAA@XZ @ 0x18011E28C
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$0 @ 0x18034E14E (_Microsoft--Diagnostics--EventMetadata--CLookupContext--OpenProvider_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall PublisherManifestConfig::~PublisherManifestConfig(PublisherManifestConfig *this)
{
  *(_QWORD *)this = &PublisherManifestConfig::`vftable';
  PublisherManifestConfig::Free(this);
}
