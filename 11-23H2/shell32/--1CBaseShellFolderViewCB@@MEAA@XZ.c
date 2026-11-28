/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1801B3F34
 * Callers:
 *     ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x1801D2D6A (--_GCFSFolderViewCB@@EEAAPEAXI@Z.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$0 @ 0x1801D4658 (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$0.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x1801D468E (--1CDrivesViewCallback@@EEAA@XZ.c)
 *     _CWrapOldCallback::CWrapOldCallback_::_1_::dtor$0 @ 0x1803860C8 (_CWrapOldCallback--CWrapOldCallback_--_1_--dtor$0.c)
 *     ??1CWrapOldCallback@@EEAA@XZ @ 0x1803860DC (--1CWrapOldCallback@@EEAA@XZ.c)
 *     ??_ECBaseShellFolderViewCB@@MEAAPEAXI@Z @ 0x180386154 (--_ECBaseShellFolderViewCB@@MEAAPEAXI@Z.c)
 *     ??1CCommonPlacesViewCB@@EEAA@XZ @ 0x1803E81D4 (--1CCommonPlacesViewCB@@EEAA@XZ.c)
 *     ??1CLayoutFolderCB@@MEAA@XZ @ 0x1803EC670 (--1CLayoutFolderCB@@MEAA@XZ.c)
 *     _CBitBucketViewCB::CBitBucketViewCB_::_1_::dtor$0 @ 0x18040B84F (_CBitBucketViewCB--CBitBucketViewCB_--_1_--dtor$0.c)
 *     ??1CBitBucketViewCB@@EEAA@XZ @ 0x18040BAC4 (--1CBitBucketViewCB@@EEAA@XZ.c)
 *     ??_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z @ 0x1804312FC (--_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z.c)
 *     _CMergedFolderViewCB::CMergedFolderViewCB_::_1_::dtor$0 @ 0x18045381C (_CMergedFolderViewCB--CMergedFolderViewCB_--_1_--dtor$0.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x180453904 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ @ 0x18047C09C (--1CControlPanelCategoryViewCallback@@EEAA@XZ.c)
 *     ??1CTasksFolderCallback@@EEAA@XZ @ 0x18047D1B0 (--1CTasksFolderCallback@@EEAA@XZ.c)
 *     _CControlPanelViewCallback::CControlPanelViewCallback_::_1_::dtor$0 @ 0x1804ADDE1 (_CControlPanelViewCallback--CControlPanelViewCallback_--_1_--dtor$0.c)
 *     ??1CControlPanelViewCallback@@EEAA@XZ @ 0x1804AE018 (--1CControlPanelViewCallback@@EEAA@XZ.c)
 *     _CResultsFolderViewCB::CResultsFolderViewCB_::_1_::dtor$0 @ 0x1804BC74C (_CResultsFolderViewCB--CResultsFolderViewCB_--_1_--dtor$0.c)
 *     ??1CResultsFolderViewCB@@EEAA@XZ @ 0x1804BCAB0 (--1CResultsFolderViewCB@@EEAA@XZ.c)
 *     _CNetFolderViewCB::CNetFolderViewCB_::_1_::dtor$0 @ 0x1805C4E36 (_CNetFolderViewCB--CNetFolderViewCB_--_1_--dtor$0.c)
 *     ??1CNetFolderViewCB@@EEAA@XZ @ 0x1805C4E48 (--1CNetFolderViewCB@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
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
