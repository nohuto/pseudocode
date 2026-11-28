/*
 * XREFs of ??1PublisherManifestConfig@@QEAA@XZ @ 0x180167BF4
 * Callers:
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$0 @ 0x1803173F7 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--OpenProvider_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall PublisherManifestConfig::~PublisherManifestConfig(PublisherManifestConfig *this)
{
  *(_QWORD *)this = &PublisherManifestConfig::`vftable';
  PublisherManifestConfig::Free(this);
}
