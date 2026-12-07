/*
 * XREFs of ??1CIDLDropTarget@@MEAA@XZ
 * Callers:
 *     ??1CBitBucketDropTarget@@EEAA@XZ
 *     ??1CLibraryDropTarget@@EEAA@XZ
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ
 *     ??_ECIDLDropTarget@@MEAAPEAXI@Z
 *     _CLibraryDropTarget::CLibraryDropTarget_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 */

void __fastcall CIDLDropTarget::~CIDLDropTarget(CIDLDropTarget *this)
{
  *(_QWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
