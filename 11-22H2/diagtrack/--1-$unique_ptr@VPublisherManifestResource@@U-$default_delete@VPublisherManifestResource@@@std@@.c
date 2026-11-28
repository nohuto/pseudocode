/*
 * XREFs of ??1?$unique_ptr@VPublisherManifestResource@@U?$default_delete@VPublisherManifestResource@@@std@@@std@@QEAA@XZ @ 0x1800A7028
 * Callers:
 *     ??1CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180097700 (--1CProvider@EventMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::EventMetadata::CLookupContext::OpenProvider_::_1_::dtor$2 @ 0x18034E160 (_Microsoft--Diagnostics--EventMetadata--CLookupContext--OpenProvider_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EventMetadata::CProvider::CProvider_::_1_::dtor$0 @ 0x18034E1BC (_Microsoft--Diagnostics--EventMetadata--CProvider--CProvider_--_1_--dtor$0.c)
 * Callees:
 *     ??1PublisherManifestResource@@QEAA@XZ @ 0x1800A6FC4 (--1PublisherManifestResource@@QEAA@XZ.c)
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
