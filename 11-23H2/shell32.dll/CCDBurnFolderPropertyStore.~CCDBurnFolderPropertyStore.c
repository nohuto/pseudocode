/*
 * XREFs of ??1CCDBurnFolderPropertyStore@@AEAA@XZ
 * Callers:
 *     ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@VCCDBurnFolder@@@@YAXPEAPEAVCCDBurnFolder@@@Z
 */

void __fastcall CCDBurnFolderPropertyStore::~CCDBurnFolderPropertyStore(CCDBurnFolderPropertyStore *this)
{
  *(_QWORD *)this = &CCDBurnFolderPropertyStore::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 1) = &CCDBurnFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
  SafeRelease<CCDBurnFolder>((CMergedFolder **)this + 3);
  CoTaskMemFree(*((LPVOID *)this + 4));
}
