/*
 * XREFs of ??1CIDLDropTarget@@MEAA@XZ @ 0x1804DF114
 * Callers:
 *     ??_ECIDLDropTarget@@MEAAPEAXI@Z @ 0x180169DB4 (--_ECIDLDropTarget@@MEAAPEAXI@Z.c)
 *     ??1CUsersLibrariesDropTarget@@EEAA@XZ @ 0x18033706C (--1CUsersLibrariesDropTarget@@EEAA@XZ.c)
 *     ??1CBitBucketDropTarget@@EEAA@XZ @ 0x18038AA40 (--1CBitBucketDropTarget@@EEAA@XZ.c)
 *     _CLibraryDropTarget::CLibraryDropTarget_::_1_::dtor$0 @ 0x18057F3AF (_CLibraryDropTarget--CLibraryDropTarget_--_1_--dtor$0.c)
 *     ??1CLibraryDropTarget@@EEAA@XZ @ 0x18057F3C4 (--1CLibraryDropTarget@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CIDLDropTarget::~CIDLDropTarget(CIDLDropTarget *this)
{
  *(_QWORD *)this = &CIDLDropTarget::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  *((_QWORD *)this + 1) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 2);
}
