/*
 * XREFs of ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18002F6D8
 * Callers:
 *     ?_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18002F660 (-_GetItem@CRegistryVerbsContextMenu@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetLocationContext@CDefView@@AEAA?AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z @ 0x180227994 (-GetLocationContext@CDefView@@AEAA-AW4LOCATION_CONTEXT_FLAGS@@PEAUIShellItemArray@@@Z.c)
 *     ?_SelectionHasFolderJunction@CDefView@@AEAAHXZ @ 0x1802427F8 (-_SelectionHasFolderJunction@CDefView@@AEAAHXZ.c)
 *     DoesBoundedItemArrayMatchAQS @ 0x18025FA00 (DoesBoundedItemArrayMatchAQS.c)
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z @ 0x1802B3F84 (-GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z.c)
 *     ?GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802B4560 (-GetState@CRemoveMediaServerCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802B5B20 (-InvokeSearchStoreCommand@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z @ 0x1802B7CD4 (-_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z.c)
 *     ?_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z @ 0x1802B8F24 (-_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z.c)
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BAA90 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?CheckForWriteAccess@CSummaryPage@@AEAAJXZ @ 0x1803A41A0 (-CheckForWriteAccess@CSummaryPage@@AEAAJXZ.c)
 *     ?_EnableCreateCopy@CSummaryPage@@AEAAHXZ @ 0x1803A561C (-_EnableCreateCopy@CSummaryPage@@AEAAHXZ.c)
 *     ?_OpenFirstItem@CSummaryPage@@AEAAJXZ @ 0x1803A615C (-_OpenFirstItem@CSummaryPage@@AEAAJXZ.c)
 *     ?GetState@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180409D90 (-GetState@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IShellItemArray_GetItemAt(struct IShellItemArray *a1, __int64 a2, const struct _GUID *a3, void **a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64, __int64 *))a1->lpVtbl->GetItemAt)(a1, a2, &v8);
  if ( v6 >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v8)(v8, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
