/*
 * XREFs of ILClone
 * Callers:
 *     ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z
 *     ?_CreateTombstone@CPinList@@AEAAJPEAVCPinnedList@@PEBGPEAVPINENTRY@@@Z
 *     ?_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetPIDLFromDDEArgs@@YAPEAU_ITEMIDLIST_ABSOLUTE@@IPEBGPEBIPEAU_SHDDEERR@@PEAPEAU1@@Z
 *     ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z
 *     ?AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@P6AXPEAXII@Z4IPEAH@Z
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 *     ?AppendPidl@CPinList@@QEAAHPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z
 *     ?GetBandInfoSFB@CISFBand@@UEAAJPEAUBANDINFOSFB@@@Z
 *     ?GetCandidates@CFileSource@@QEAAJPEBGW4GCF_FLAGS@@PEAHPEAPEAVCWallpaperCollection@@@Z
 *     ?GetParentAndItem@CFolderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z
 *     ?GetPidl@CShellUrl@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetPinnedItem@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?GetPinnedItemForAppID@CPinnedList@@UEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetShellFolder@CMenuSFToolbar@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetSpecificFile@CFileSource@@QEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?Initialize@CSummaryPage@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z
 *     ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z
 *     ?s_ConvertToShellItemArray@CFileSource@@SAJPEAV1@PEAPEAUIShellItemArray@@@Z
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z
 *     ?SetPinTimeForPinnedItem@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_FILETIME@@PEAPEAU1@@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z
 *     ?StartSearch@CACJobManager@@QEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAUIEnumString@@PEAUIACList@@KK@Z
 *     ?TryTranslate@SyncRootTranslator@@SA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?v_GetState@CMenuSFToolbar@@MEAAJHPEAUtagSMDATA@@@Z
 *     CDrivesContextMenu_Create
 *     ILCombine
 *     Pidl_Set
 *     SHBindToParent
 *     SHILAliasTranslate
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 *     memset_0
 */

LPITEMIDLIST __stdcall ILClone(LPCITEMIDLIST pidl)
{
  size_t v1; // rbp
  unsigned int v3; // r8d
  LPCITEMIDLIST v4; // rdx
  __int64 cb; // rax
  size_t v6; // rdi
  LPITEMIDLIST result; // rax
  LPITEMIDLIST v8; // rbx
  LPMALLOC ppMalloc; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0LL;
  if ( !pidl )
  {
    return 0LL;
  }
  v3 = 2;
  v4 = pidl;
  do
  {
    cb = v4->mkid.cb;
    if ( !(_WORD)cb )
    {
      break;
    }
    v3 += cb;
    v4 = (LPCITEMIDLIST)((char *)v4 + cb);
  }
  while ( v4 );
  v6 = v3;
  result = (LPITEMIDLIST)CoTaskMemAlloc(v3);
  v8 = result;
  if ( result )
  {
    if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
    {
      v1 = ((__int64 (__fastcall *)(LPMALLOC, LPITEMIDLIST))ppMalloc->lpVtbl->GetSize)(ppMalloc, v8);
      ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
    }
    memset_0(v8, 0, v1);
    memcpy_0(v8, pidl, v6);
    return v8;
  }
  return result;
}
