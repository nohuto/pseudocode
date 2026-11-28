/*
 * XREFs of ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A606A
 * Callers:
 *     ?TryTranslate@SyncRootTranslator@@SA?AV?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B2BF8 (-TryTranslate@SyncRootTranslator@@SA-AV-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P.c)
 *     CreateLinkFromItem @ 0x1802DF610 (CreateLinkFromItem.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18032D4F8 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180383DF8 (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDISPLAYINFO@@@Z @ 0x1804D22E0 (-_GetLocationDisplayInfo@CProgressDialog@@AEAAJPEAUIShellItem@@W4LOCATIONTYPE@@PEAPEAULOCATIONDI.c)
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18069BF70 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NAEBU_tagpropert.c)
 *     _GetIdListForShellItem @ 0x18069D9F0 (_GetIdListForShellItem.c)
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x18069FFE4 (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIProperty.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x180027EA0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x1802DF4C8 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall GetUnaliasedItem(struct IShellItem *a1, struct IBindCtx *a2, const struct _GUID *a3, void **a4)
{
  HRESULT ParsingBindCtxFromItem; // ebx
  int v7; // edx
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  IBindCtx *pbc; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR pszPath; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v13[8]; // [rsp+50h] [rbp-10h] BYREF

  *a4 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v10) < 0 )
    goto LABEL_18;
  ParsingBindCtxFromItem = (*(__int64 (__fastcall **)(__int64, void **))(*(_QWORD *)v10 + 32LL))(v10, &ppv);
  if ( ParsingBindCtxFromItem >= 0 )
  {
    ParsingBindCtxFromItem = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
                               ppv,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( ParsingBindCtxFromItem < 0 )
  {
LABEL_18:
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, PCWSTR *))a1->lpVtbl->GetDisplayName)(
           a1,
           2147844096LL,
           &pszPath) < 0 )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a4);
    ParsingBindCtxFromItem = GetParsingBindCtxFromItem(a1, v7, &pbc);
    if ( ParsingBindCtxFromItem >= 0 )
    {
      ParsingBindCtxFromItem = SHCreateItemFromParsingName(
                                 pszPath,
                                 pbc,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &ppv);
      if ( ParsingBindCtxFromItem >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(void *, struct IShellItem *, __int64, _BYTE *))(*(_QWORD *)ppv + 56LL))(
               ppv,
               a1,
               0x10000000LL,
               v13) )
        {
          ParsingBindCtxFromItem = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
                                     ppv,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     a4);
        }
        else
        {
          ParsingBindCtxFromItem = -2147467259;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
    }
    CoTaskMemFree((LPVOID)pszPath);
    if ( ParsingBindCtxFromItem < 0 )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a4);
  }
  return (unsigned int)ParsingBindCtxFromItem;
}
