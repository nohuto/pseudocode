/*
 * XREFs of ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18009A4F0
 * Callers:
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x18001ADF8 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x180029B84 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x18002B7B0 (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18004D830 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     GetCachedIniForFolder @ 0x18006B0BC (GetCachedIniForFolder.c)
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180099BC0 (-QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800A2338 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B02C4 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B5238 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     _lambda_f26b5387708c22293c623b44b9b2a4e2_::operator() @ 0x180147C6C (_lambda_f26b5387708c22293c623b44b9b2a4e2_--operator().c)
 *     ?GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A9C88 (-GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801ACA40 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     FolderMustForceFullText @ 0x1801DD3DE (FolderMustForceFullText.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x18028C434 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x1802A0ACC (-_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z.c)
 *     ?_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z @ 0x1802E92E0 (-_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180314C20 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1803783A0 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180379034 (-_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z @ 0x18037AC3C (-_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z.c)
 *     ?_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z @ 0x18037D9C8 (-_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z.c)
 *     SaveTopViewSettings @ 0x18039FB50 (SaveTopViewSettings.c)
 *     ?_EnsureCallback@CFolder2Shim@@AEAAJXZ @ 0x18053EF90 (-_EnsureCallback@CFolder2Shim@@AEAAJXZ.c)
 *     ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A1C1C (-_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_QueryObject(struct IUnknown *a1, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v7 = -2147467262;
  if ( a1 )
  {
    v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a,
           &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v9 + 24LL))(
             v9,
             a2,
             a3,
             a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)v7;
}
