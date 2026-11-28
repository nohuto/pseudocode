/*
 * XREFs of ??1CLayoutFolderEnum@@EEAA@XZ @ 0x180365A84
 * Callers:
 *     ??_GCLayoutFolderEnum@@EEAAPEAXI@Z @ 0x180365BB4 (--_GCLayoutFolderEnum@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1803679B0 (-Release@CLayoutFolder@@UEAAKXZ.c)
 */

void __fastcall CLayoutFolderEnum::~CLayoutFolderEnum(CLayoutFolderEnum *this)
{
  *(_QWORD *)this = &CLayoutFolderEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CLayoutFolderEnum::`vftable'{for `CObjectWithSite'};
  CLayoutFolder::Release(*((CLayoutFolder **)this + 4));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
