/*
 * XREFs of ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180385FA0
 * Callers:
 *     ??0CDrivesViewCallback@@QEAA@PEAUIDriveFolderViewCallbackProvider@@@Z @ 0x1801D4584 (--0CDrivesViewCallback@@QEAA@PEAUIDriveFolderViewCallbackProvider@@@Z.c)
 *     ??0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z @ 0x180386020 (--0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z.c)
 *     ??0CCommonPlacesViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1803E7FE8 (--0CCommonPlacesViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ??0CLayoutFolderCB@@QEAA@PEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@@Z @ 0x1803EC3C8 (--0CLayoutFolderCB@@QEAA@PEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@@Z.c)
 *     ??0CBitBucketViewCB@@AEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@@Z @ 0x18040B7A0 (--0CBitBucketViewCB@@AEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@@Z.c)
 *     ??0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z @ 0x180431048 (--0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z.c)
 *     ??0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z @ 0x180453778 (--0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z.c)
 *     ??0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z @ 0x18047BFC4 (--0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z.c)
 *     ??0CTasksFolderCallback@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047D0D8 (--0CTasksFolderCallback@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CControlPanelViewCallback@@QEAA@PEAVCControlPanelFolder@@@Z @ 0x1804ADD4C (--0CControlPanelViewCallback@@QEAA@PEAVCControlPanelFolder@@@Z.c)
 *     ??0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804BC6B8 (--0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CSharePointViewFVCB@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18056AD10 (--0CSharePointViewFVCB@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z @ 0x18056E5E8 (--0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z.c)
 *     ??0CNetFolderViewCB@@QEAA@PEAVCNetFolderUI@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805C4DA0 (--0CNetFolderViewCB@@QEAA@PEAVCNetFolderUI@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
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
