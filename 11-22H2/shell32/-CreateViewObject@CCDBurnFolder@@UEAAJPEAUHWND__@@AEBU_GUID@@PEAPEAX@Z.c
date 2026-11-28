/*
 * XREFs of ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18044D1E0
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180175190 (-CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     SHCreateShellFolderView @ 0x1800BB430 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C2950 (-QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x1801DC3D2 (Create_ContextMenuOnContextMenuArray.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x18025DC44 (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 *     GetTargetItemFromMergedFolderIDList @ 0x1802A301C (GetTargetItemFromMergedFolderIDList.c)
 *     ?CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x18044D160 (-CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z @ 0x18044DFFC (-_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18044E104 (-_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180454DE0 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCDBurnFolder::CreateViewObject(CCDBurnFolder *this, HWND a2, GUID *rguid1, IShellView **ppsv)
{
  int TargetItemFromMergedFolderIDList; // edi
  struct IShellFolderViewCB *v9; // rbx
  struct IShellFolderViewCBVtbl *lpVtbl; // rax
  struct IShellFolderViewCBVtbl **p_lpVtbl; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int *v14; // r9
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rdx
  GUID *v19; // r8
  IShellView **v20; // r9
  struct IShellFolderViewCB *v22; // [rsp+30h] [rbp-40h] BYREF
  IShellView *ppsva; // [rsp+38h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+40h] [rbp-30h] BYREF

  *ppsv = 0LL;
  if ( !IsEqualGUID(rguid1, &IID_IShellView) )
  {
    if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
    {
      v15 = *((_DWORD *)this + 52);
      ppsva = 0LL;
      if ( (unsigned int)CDBurn_ShouldBindToStagingFolder(v15, v12, v13, v14) )
      {
        TargetItemFromMergedFolderIDList = GetTargetItemFromMergedFolderIDList(
                                             *((const ITEMIDLIST **)this + 11),
                                             &CLSID_StagingFolder,
                                             v16,
                                             (void **)&v22);
        if ( TargetItemFromMergedFolderIDList < 0 )
          return (unsigned int)TargetItemFromMergedFolderIDList;
        TargetItemFromMergedFolderIDList = ((__int64 (__fastcall *)(struct IShellFolderViewCB *, _QWORD, const GUID *, GUID *, IShellView **))v22->lpVtbl[3].MessageSFVCB)(
                                             v22,
                                             0LL,
                                             &BHID_SFViewObject,
                                             &GUID_000214e4_0000_0000_c000_000000000046,
                                             &ppsva);
        ((void (__fastcall *)(struct IShellFolderViewCB *))v22->lpVtbl[2].MessageSFVCB)(v22);
      }
      else
      {
        TargetItemFromMergedFolderIDList = CMergedFolder::CreateViewObject(
                                             this,
                                             a2,
                                             &GUID_000214e4_0000_0000_c000_000000000046,
                                             &ppsva);
      }
      if ( TargetItemFromMergedFolderIDList < 0 )
        return (unsigned int)TargetItemFromMergedFolderIDList;
      TargetItemFromMergedFolderIDList = CCDBurnFolder::_CreateCDBurnBackgroundMenu(this, (struct IContextMenu **)&v22);
      if ( TargetItemFromMergedFolderIDList >= 0 )
      {
        *(_QWORD *)&pcsfv.cbSize = v22;
        pcsfv.pshf = (IShellFolder *)ppsva;
        TargetItemFromMergedFolderIDList = Create_ContextMenuOnContextMenuArray(
                                             (struct IContextMenu **)&pcsfv,
                                             v17,
                                             (__int64)rguid1,
                                             ppsv);
        ((void (__fastcall *)(struct IShellFolderViewCB *))v22->lpVtbl[2].MessageSFVCB)(v22);
      }
      p_lpVtbl = (struct IShellFolderViewCBVtbl **)ppsva;
    }
    else
    {
      if ( !IsEqualGUID(rguid1, &IID_ITransferDestination) )
        return (unsigned int)CMergedFolder::CreateViewObject(this, a2, v19, v20);
      if ( !(unsigned int)CDBurn_ShouldBindToStagingFolder(
                            *((_DWORD *)this + 52),
                            v18,
                            (__int64)v19,
                            (unsigned int *)v20) )
        return (unsigned int)-2147024891;
      TargetItemFromMergedFolderIDList = CMergedFolder::CreateViewObject(this, a2, rguid1, ppsv);
      if ( TargetItemFromMergedFolderIDList < 0
        || ((__int64 (__fastcall *)(_QWORD, GUID *, struct IShellFolderViewCB **))(*ppsv)->lpVtbl->QueryInterface)(
             *ppsv,
             &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
             &v22) < 0 )
      {
        return (unsigned int)TargetItemFromMergedFolderIDList;
      }
      ((void (__fastcall *)(struct IShellFolderViewCB *, __int64))v22->lpVtbl[5].MessageSFVCB)(v22, 3LL);
      p_lpVtbl = &v22->lpVtbl;
    }
    lpVtbl = *p_lpVtbl;
    goto LABEL_15;
  }
  TargetItemFromMergedFolderIDList = CCDBurnFolder::_CheckDriveRestriction(this, a2);
  if ( TargetItemFromMergedFolderIDList >= 0 )
  {
    TargetItemFromMergedFolderIDList = CCDBurnFolder_CreateSFVCB(this, &v22);
    if ( TargetItemFromMergedFolderIDList >= 0 )
    {
      memset(&pcsfv, 0, sizeof(pcsfv));
      pcsfv.cbSize = 32;
      CCDBurnFolder::QueryInterface(this, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
      v9 = v22;
      pcsfv.psfvcb = v22;
      TargetItemFromMergedFolderIDList = SHCreateShellFolderView(&pcsfv, ppsv);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      lpVtbl = v9->lpVtbl;
      p_lpVtbl = &v9->lpVtbl;
LABEL_15:
      ((void (__fastcall *)(struct IShellFolderViewCBVtbl **))lpVtbl[2].MessageSFVCB)(p_lpVtbl);
    }
  }
  return (unsigned int)TargetItemFromMergedFolderIDList;
}
