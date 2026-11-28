/*
 * XREFs of ?GetItemNamespaceCLSID@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800AFF2C
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800227E0 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 *     ?PaintComplete@CDefView@@UEAAXH@Z @ 0x180057070 (-PaintComplete@CDefView@@UEAAXH@Z.c)
 *     ?IsItemInSearch@FileExplorerTelemetryDesktop@@IEBA_NPEAUIShellItem@@@Z @ 0x1800A2A04 (-IsItemInSearch@FileExplorerTelemetryDesktop@@IEBA_NPEAUIShellItem@@@Z.c)
 *     ??R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ @ 0x1800AFC58 (--R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ.c)
 *     ?IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z @ 0x18032EBBC (-IsRestrictedItemInSearch@@YA_NPEAUIShellItem@@@Z.c)
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z @ 0x180330930 (-RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__.c)
 *     ?IsItemFolderShortcut@@YA_NPEAUIShellItem@@@Z @ 0x180342DF0 (-IsItemFolderShortcut@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x1803435A4 (-_BFSFHandleItemExpanding@@YAHPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z @ 0x180343A00 (-_BFSFHandleSelChanged@@YAXPEAUBFSF@@PEAUtagNMTREEVIEWW@@@Z.c)
 *     ?_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@H@Z @ 0x18034502C (-_DoesMatchFilter@CBrowseForFolder@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMI.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x18036D7DC (-GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 *     ?StartActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@@Z @ 0x180375904 (-StartActivity@UIItemsView_ViewModeTransition@FileExplorerTelemetry@@QEAAXPEAUIShellItem@@@Z.c)
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z @ 0x18052D390 (-ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z.c)
 *     ?_IsWebfolders@@YAHPEAUIShellItem@@@Z @ 0x18059BF3C (-_IsWebfolders@@YAHPEAUIShellItem@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetItemNamespaceCLSID(struct IShellItem *a1, struct _GUID *a2)
{
  int ClassID; // ebx
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  *a2 = GUID_NULL;
  ClassID = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
              a1,
              &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
              &v5);
  if ( ClassID >= 0 )
  {
    ClassID = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, struct _GUID *))(*(_QWORD *)v5 + 112LL))(
                v5,
                &PKEY_NamespaceCLSID,
                a2);
    if ( ClassID < 0 || IsEqualGUID(a2, &GUID_NULL) )
    {
      ClassID = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
                  v5,
                  0LL,
                  &BHID_SFObject,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v6);
      if ( ClassID >= 0 )
      {
        ClassID = IUnknown_GetClassID(v6, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)ClassID;
}
