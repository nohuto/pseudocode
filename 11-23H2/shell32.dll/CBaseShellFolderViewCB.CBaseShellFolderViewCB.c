/*
 * XREFs of ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z
 * Callers:
 *     ??0CBitBucketViewCB@@AEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@@Z
 *     ??0CCommonPlacesViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@J@Z
 *     ??0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z
 *     ??0CControlPanelViewCallback@@QEAA@PEAVCControlPanelFolder@@@Z
 *     ??0CDrivesViewCallback@@QEAA@PEAUIDriveFolderViewCallbackProvider@@@Z
 *     ??0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z
 *     ??0CLayoutFolderCB@@QEAA@PEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@@Z
 *     ??0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z
 *     ??0CNetFolderViewCB@@QEAA@PEAVCNetFolderUI@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z
 *     ??0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??0CSharePointViewFVCB@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??0CTasksFolderCallback@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 */

CBaseShellFolderViewCB *__fastcall CBaseShellFolderViewCB::CBaseShellFolderViewCB(
        CBaseShellFolderViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3)
{
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *(_QWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 14) = 1;
  *((_DWORD *)this + 20) = a3;
  SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)this + 9);
  return this;
}
