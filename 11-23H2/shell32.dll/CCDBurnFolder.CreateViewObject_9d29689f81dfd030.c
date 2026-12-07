/*
 * XREFs of ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z
 *     ?CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Create_ContextMenuOnContextMenuArray
 *     GetTargetItemFromMergedFolderIDList
 *     IsEqualGUID
 *     SHCreateShellFolderView
 */

__int64 __fastcall CCDBurnFolder::CreateViewObject(const ITEMIDLIST **this, HWND a2, struct _GUID *a3, IShellView **a4)
{
  int TargetItemFromMergedFolderIDList; // edi
  struct IContextMenu *v9; // rbx
  struct IContextMenuVtbl *lpVtbl; // rax
  struct IContextMenuVtbl **p_lpVtbl; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  struct _GUID *v19; // r8
  IShellView **v20; // r9
  struct IContextMenu *v22; // [rsp+30h] [rbp-40h] BYREF
  void *v23; // [rsp+38h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+40h] [rbp-30h] BYREF

  *a4 = 0LL;
  if ( !IsEqualGUID(a3, &IID_IShellView) )
  {
    if ( IsEqualGUID(a3, &IID_IContextMenu) )
    {
      v15 = *((unsigned int *)this + 52);
      v23 = 0LL;
      if ( (unsigned int)CDBurn_ShouldBindToStagingFolder(v15, v12, v13, v14) )
      {
        TargetItemFromMergedFolderIDList = GetTargetItemFromMergedFolderIDList(
                                             this[11],
                                             &CLSID_StagingFolder,
                                             v16,
                                             (void **)&v22);
        if ( TargetItemFromMergedFolderIDList < 0 )
        {
          return (unsigned int)TargetItemFromMergedFolderIDList;
        }
        TargetItemFromMergedFolderIDList = ((__int64 (__fastcall *)(struct IContextMenu *, _QWORD, const GUID *, GUID *, void **))v22->lpVtbl->QueryContextMenu)(
                                             v22,
                                             0LL,
                                             &BHID_SFViewObject,
                                             &GUID_000214e4_0000_0000_c000_000000000046,
                                             &v23);
        ((void (__fastcall *)(struct IContextMenu *))v22->lpVtbl->Release)(v22);
      }
      else
      {
        TargetItemFromMergedFolderIDList = CMergedFolder::CreateViewObject(
                                             (CMergedFolder *)this,
                                             a2,
                                             &GUID_000214e4_0000_0000_c000_000000000046,
                                             (IShellView **)&v23);
      }
      if ( TargetItemFromMergedFolderIDList < 0 )
      {
        return (unsigned int)TargetItemFromMergedFolderIDList;
      }
      TargetItemFromMergedFolderIDList = CCDBurnFolder::_CreateCDBurnBackgroundMenu(this, &v22);
      if ( TargetItemFromMergedFolderIDList >= 0 )
      {
        *(_QWORD *)&pcsfv.cbSize = v22;
        pcsfv.pshf = (IShellFolder *)v23;
        TargetItemFromMergedFolderIDList = Create_ContextMenuOnContextMenuArray(
                                             (struct IContextMenu **)&pcsfv,
                                             v17,
                                             (__int64)a3,
                                             a4);
        ((void (__fastcall *)(struct IContextMenu *))v22->lpVtbl->Release)(v22);
      }
      p_lpVtbl = (struct IContextMenuVtbl **)v23;
    }
    else
    {
      if ( !IsEqualGUID(a3, &IID_ITransferDestination) )
      {
        return (unsigned int)CMergedFolder::CreateViewObject((CMergedFolder *)this, a2, v19, v20);
      }
      if ( !(unsigned int)CDBurn_ShouldBindToStagingFolder(
                            *((unsigned int *)this + 52),
                            v18,
                            (__int64)v19,
                            (unsigned int *)v20) )
      {
        return (unsigned int)-2147024891;
      }
      TargetItemFromMergedFolderIDList = CMergedFolder::CreateViewObject((CMergedFolder *)this, a2, a3, a4);
      if ( TargetItemFromMergedFolderIDList < 0
        || ((__int64 (__fastcall *)(IShellView *, GUID *, struct IContextMenu **))(*a4)->lpVtbl->QueryInterface)(
             *a4,
             &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
             &v22) < 0 )
      {
        return (unsigned int)TargetItemFromMergedFolderIDList;
      }
      ((void (__fastcall *)(struct IContextMenu *, __int64))v22->lpVtbl->GetCommandString)(v22, 3LL);
      p_lpVtbl = &v22->lpVtbl;
    }
    lpVtbl = *p_lpVtbl;
    goto LABEL_15;
  }
  TargetItemFromMergedFolderIDList = CCDBurnFolder::_CheckDriveRestriction((CCDBurnFolder *)this, a2);
  if ( TargetItemFromMergedFolderIDList >= 0 )
  {
    TargetItemFromMergedFolderIDList = CCDBurnFolder_CreateSFVCB(
                                         (struct CCDBurnFolder *)this,
                                         (struct IShellFolderViewCB **)&v22);
    if ( TargetItemFromMergedFolderIDList >= 0 )
    {
      memset(&pcsfv, 0, sizeof(pcsfv));
      pcsfv.cbSize = 32;
      CCDBurnFolder::QueryInterface(
        (CCDBurnFolder *)this,
        &GUID_000214e6_0000_0000_c000_000000000046,
        (void **)&pcsfv.pshf);
      v9 = v22;
      pcsfv.psfvcb = (IShellFolderViewCB *)v22;
      TargetItemFromMergedFolderIDList = SHCreateShellFolderView(&pcsfv, a4);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      lpVtbl = v9->lpVtbl;
      p_lpVtbl = &v9->lpVtbl;
LABEL_15:
      ((void (__fastcall *)(struct IContextMenuVtbl **))lpVtbl->Release)(p_lpVtbl);
    }
  }
  return (unsigned int)TargetItemFromMergedFolderIDList;
}
