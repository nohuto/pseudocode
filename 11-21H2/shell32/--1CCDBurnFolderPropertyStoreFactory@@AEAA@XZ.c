/*
 * XREFs of ??1CCDBurnFolderPropertyStoreFactory@@AEAA@XZ @ 0x1803CC178
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ @ 0x1803CD2B0 (-Release@CCDBurnFolderPropertyStoreFactory@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyStoreFactory@@@@YAXPEAPEAUIPropertyStoreFactory@@@Z @ 0x1803CBD0C (--$SafeRelease@UIPropertyStoreFactory@@@@YAXPEAPEAUIPropertyStoreFactory@@@Z.c)
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x1803CBD7C (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 */

void __fastcall CCDBurnFolderPropertyStoreFactory::~CCDBurnFolderPropertyStoreFactory(
        CCDBurnFolderPropertyStoreFactory *this)
{
  *(_QWORD *)this = &CCDBurnFolderPropertyStoreFactory::`vftable';
  CoTaskMemFree(*((LPVOID *)this + 2));
  SafeRelease<CCDBurnFolder>((CMergedFolder **)this + 3);
  SafeRelease<IPropertyStoreFactory>((__int64 *)this + 4);
}
