/*
 * XREFs of ??1CCDBurnFolderPropertyStore@@AEAA@XZ @ 0x18044CEC8
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ @ 0x18044DE70 (-Release@CCDBurnFolderPropertyStore@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z @ 0x18044CB54 (--$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z.c)
 */

void __fastcall CCDBurnFolderPropertyStore::~CCDBurnFolderPropertyStore(CCDBurnFolderPropertyStore *this)
{
  *(_QWORD *)this = &CCDBurnFolderPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CCDBurnFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  SafeRelease<CCDBurnFolder>((CMergedFolder **)this + 3);
  CoTaskMemFree(*((LPVOID *)this + 4));
}
