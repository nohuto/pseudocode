/*
 * XREFs of ??1?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@QEAA@XZ @ 0x180130030
 * Callers:
 *     ??1CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CB754 (--1CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$2 @ 0x180317409 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--OpenProvider_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::CProvider_::_1_::dtor$0 @ 0x180317465 (_Microsoft--Diagnostics--EventMetadata--CProvider--CProvider_--_1_--dtor$0.c)
 * Callees:
 *     ??1PublisherManifestResource@@QEAA@XZ @ 0x18013167C (--1PublisherManifestResource@@QEAA@XZ.c)
 */

void __fastcall std::unique_ptr<PublisherManifestResource>::~unique_ptr<PublisherManifestResource>(
        PublisherManifestResource **a1)
{
  PublisherManifestResource *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    PublisherManifestResource::~PublisherManifestResource(*a1);
    operator delete(v1, 0xC8uLL);
  }
}
