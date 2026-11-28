/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180169AD4
 * Callers:
 *     ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x180174544 (--_GCFSFolderViewCB@@EEAAPEAXI@Z.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$0 @ 0x180175103 (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$0.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x180175136 (--1CDrivesViewCallback@@EEAA@XZ.c)
 *     _CWrapOldCallback::CWrapOldCallback_::_1_::dtor$0 @ 0x18031044D (_CWrapOldCallback--CWrapOldCallback_--_1_--dtor$0.c)
 *     ??1CWrapOldCallback@@EEAA@XZ @ 0x180310460 (--1CWrapOldCallback@@EEAA@XZ.c)
 *     ??_ECBaseShellFolderViewCB@@MEAAPEAXI@Z @ 0x1803104D0 (--_ECBaseShellFolderViewCB@@MEAAPEAXI@Z.c)
 *     ??1CCommonPlacesViewCB@@EEAA@XZ @ 0x180361F30 (--1CCommonPlacesViewCB@@EEAA@XZ.c)
 *     ??1CLayoutFolderCB@@MEAA@XZ @ 0x180365A18 (--1CLayoutFolderCB@@MEAA@XZ.c)
 *     _CBitBucketViewCB::CBitBucketViewCB_::_1_::dtor$0 @ 0x18038A8D8 (_CBitBucketViewCB--CBitBucketViewCB_--_1_--dtor$0.c)
 *     ??1CBitBucketViewCB@@EEAA@XZ @ 0x18038ABC0 (--1CBitBucketViewCB@@EEAA@XZ.c)
 *     ??_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z @ 0x1803B061C (--_GCPublishedItemsFolderViewCB@@UEAAPEAXI@Z.c)
 *     _CMergedFolderViewCB::CMergedFolderViewCB_::_1_::dtor$0 @ 0x1803D38D1 (_CMergedFolderViewCB--CMergedFolderViewCB_--_1_--dtor$0.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x1803D39B8 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??1CControlPanelCategoryViewCallback@@EEAA@XZ @ 0x1803F7E6C (--1CControlPanelCategoryViewCallback@@EEAA@XZ.c)
 *     ??1CTasksFolderCallback@@EEAA@XZ @ 0x1803F80D4 (--1CTasksFolderCallback@@EEAA@XZ.c)
 *     _CControlPanelViewCallback::CControlPanelViewCallback_::_1_::dtor$0 @ 0x1804291FE (_CControlPanelViewCallback--CControlPanelViewCallback_--_1_--dtor$0.c)
 *     ??1CControlPanelViewCallback@@EEAA@XZ @ 0x18042924C (--1CControlPanelViewCallback@@EEAA@XZ.c)
 *     _CResultsFolderViewCB::CResultsFolderViewCB_::_1_::dtor$0 @ 0x180436151 (_CResultsFolderViewCB--CResultsFolderViewCB_--_1_--dtor$0.c)
 *     ??1CResultsFolderViewCB@@EEAA@XZ @ 0x1804364B4 (--1CResultsFolderViewCB@@EEAA@XZ.c)
 *     _CNetFolderViewCB::CNetFolderViewCB_::_1_::dtor$0 @ 0x18052D6FB (_CNetFolderViewCB--CNetFolderViewCB_--_1_--dtor$0.c)
 *     ??1CNetFolderViewCB@@EEAA@XZ @ 0x18052D710 (--1CNetFolderViewCB@@EEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBaseShellFolderViewCB::~CBaseShellFolderViewCB(CBaseShellFolderViewCB *this)
{
  *(_QWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CControlPanelCategoryViewCallback::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBaseShellFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 8));
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 5);
}
