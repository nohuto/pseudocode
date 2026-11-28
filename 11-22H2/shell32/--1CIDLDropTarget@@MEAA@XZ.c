/*
 * XREFs of ??1CIDLDropTarget@@MEAA@XZ @ 0x180578210
 * Callers:
 *     ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x1801B4910 (--_ECIDLDropTarget@@MEAAPEAXI@Z.c)
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x1803AF57C (--1CUsersLibrariesDropTarget@@EEAA@XZ.c)
 *     ??1CBitBucketDropTarget@@EEAA@XZ @ 0x18040C204 (--1CBitBucketDropTarget@@EEAA@XZ.c)
 *     _CLibraryDropTarget::CLibraryDropTarget_::_1_::dtor$0 @ 0x18062DEFF (_CLibraryDropTarget--CLibraryDropTarget_--_1_--dtor$0.c)
 *     ??1CLibraryDropTarget@@EEAA@XZ @ 0x18062DF14 (--1CLibraryDropTarget@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CIDLDropTarget::~CIDLDropTarget(CIDLDropTarget *this)
{
  *(_QWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
