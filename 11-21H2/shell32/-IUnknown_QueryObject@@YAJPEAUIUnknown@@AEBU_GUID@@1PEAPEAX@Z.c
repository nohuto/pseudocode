/*
 * XREFs of ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A721C
 * Callers:
 *     ?_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18004AF10 (-_GetViewSettingsFromSite@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A7800 (-QueryObject@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B4060 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x1800B637C (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAUIViewFilters@@KHHPEAUIUnknown@@@Z @ 0x1800BDFAC (-Initialize@CShellFolderSetEnumTask@@QEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHI.c)
 *     ?_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ @ 0x1800BEC74 (-_FixupCrossDUIViewFocus@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800C1784 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x1800E9FFC (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180168D50 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180227F68 (-GetScopeFromUnknown@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z @ 0x18022A884 (-IsAutoList@@YAJPEAUIShellItem@@PEAUICompositionProcessor@@PEAH@Z.c)
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180236128 (-_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x180236DC8 (-_AddTryHarderItemsFromFolder@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z @ 0x180238E80 (-_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z.c)
 *     ?_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z @ 0x18023BF30 (-_GetFullTextKey@CDefView@@AEAAXPEAU_tagpropertykey@@@Z.c)
 *     ?_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z @ 0x18025E45C (-_SetSearchInfoFromSavedSearch@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUISearchProtocolUrl@@@Z.c)
 *     GetCachedIniForFolder @ 0x180260100 (GetCachedIniForFolder.c)
 *     ?_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z @ 0x180299C44 (-_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BCEE0 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     SaveTopViewSettings @ 0x180329900 (SaveTopViewSettings.c)
 *     ?_EnsureCallback@CFolder2Shim@@AEAAJXZ @ 0x1804A87B0 (-_EnsureCallback@CFolder2Shim@@AEAAJXZ.c)
 *     ?_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18050A10C (-_AggregatePropStore@CDelegatePropStoreFactory@@AEAAJPEAUIPropertyStore@@W4GETPROPERTYSTOREFLAGS.c)
 *     FolderMustForceFullText @ 0x18059D1E0 (FolderMustForceFullText.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
