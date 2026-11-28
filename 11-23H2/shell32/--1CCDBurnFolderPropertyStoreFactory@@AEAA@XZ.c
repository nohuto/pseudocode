/*
 * XREFs of ??1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ @ 0x18044C6F0
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ @ 0x18044D6A0 (-Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyStoreFactory@@@@YAXPEAPEAUIPropertyStoreFactory@@@Z @ 0x18044C2FC (--$SafeRelease@UIPropertyStoreFactory@@@@YAXPEAPEAUIPropertyStoreFactory@@@Z.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x18044C334 (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 */

void __fastcall CCDBurnFolderPropertyStoreFactory::~CCDBurnFolderPropertyStoreFactory(
        CCDBurnFolderPropertyStoreFactory *this)
{
  *(_QWORD *)this = &CCDBurnFolderPropertyStoreFactory::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 2));
  SafeRelease<CCDBurnFolder>((CMergedFolder **)this + 3);
  SafeRelease<IPropertyStoreFactory>((__int64 *)this + 4);
}
