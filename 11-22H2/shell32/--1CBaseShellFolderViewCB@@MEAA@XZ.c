/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1801B3AC4
 * Callers:
 *     ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x1801D28FA (--_GCFSFolderViewCB@@EEAAPEAXI@Z.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$0 @ 0x1801D41E8 (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$0.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x1801D421E (--1CDrivesViewCallback@@EEAA@XZ.c)
 *     _CWrapOldCallback::CWrapOldCallback_::_1_::dtor$0 @ 0x1803868E8 (_CWrapOldCallback--CWrapOldCallback_--_1_--dtor$0.c)
 *     ??1CWrapOldCallback@@EEAA@XZ @ 0x1803868FC (--1CWrapOldCallback@@EEAA@XZ.c)
 *     ??_ECBaseShellFolderViewCB@@MEAAPEAXI@Z @ 0x180386974 (--_ECBaseShellFolderViewCB@@MEAAPEAXI@Z.c)
 *     ??1CCommonPlacesViewCB@@EEAA@XZ @ 0x1803E89F4 (--1CCommonPlacesViewCB@@EEAA@XZ.c)
 *     ??1CLayoutFolderCB@@MEAA@XZ @ 0x1803ECE90 (--1CLayoutFolderCB@@MEAA@XZ.c)
 *     _CBitBucketViewCB::CBitBucketViewCB_::_1_::dtor$0 @ 0x18040C06F (_CBitBucketViewCB--CBitBucketViewCB_--_1_--dtor$0.c)
 *     ??1CBitBucketViewCB@@EEAA@XZ @ 0x18040C2E4 (--1CBitBucketViewCB@@EEAA@XZ.c)
 *     ??_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z @ 0x180431B1C (--_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z.c)
 *     _CMergedFolderViewCB::CMergedFolderViewCB_::_1_::dtor$0 @ 0x18045403C (_CMergedFolderViewCB--CMergedFolderViewCB_--_1_--dtor$0.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x180454124 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ @ 0x18047C8BC (--1CControlPanelCategoryViewCallback@@EEAA@XZ.c)
 *     ??1CTasksFolderCallback@@EEAA@XZ @ 0x18047D9D0 (--1CTasksFolderCallback@@EEAA@XZ.c)
 *     _CControlPanelViewCallback::CControlPanelViewCallback_::_1_::dtor$0 @ 0x1804AE6D1 (_CControlPanelViewCallback--CControlPanelViewCallback_--_1_--dtor$0.c)
 *     ??1CControlPanelViewCallback@@EEAA@XZ @ 0x1804AE908 (--1CControlPanelViewCallback@@EEAA@XZ.c)
 *     _CResultsFolderViewCB::CResultsFolderViewCB_::_1_::dtor$0 @ 0x1804BCDDC (_CResultsFolderViewCB--CResultsFolderViewCB_--_1_--dtor$0.c)
 *     ??1CResultsFolderViewCB@@EEAA@XZ @ 0x1804BD140 (--1CResultsFolderViewCB@@EEAA@XZ.c)
 *     _CNetFolderViewCB::CNetFolderViewCB_::_1_::dtor$0 @ 0x1805C5746 (_CNetFolderViewCB--CNetFolderViewCB_--_1_--dtor$0.c)
 *     ??1CNetFolderViewCB@@EEAA@XZ @ 0x1805C5758 (--1CNetFolderViewCB@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBaseShellFolderViewCB::~CBaseShellFolderViewCB(CBaseShellFolderViewCB *this)
{
  *(_QWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 9));
  *((_QWORD *)this + 5) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 6);
}
