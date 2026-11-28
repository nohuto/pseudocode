/*
 * XREFs of ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180229CF8
 * Callers:
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180038330 (-GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z @ 0x180038E14 (-_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z.c)
 *     ?Initialize@CDefFolderMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18003B810 (-Initialize@CDefFolderMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z @ 0x18023EEE0 (-_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z.c)
 *     ?Initialize@OOPContextMenuWrapper@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180278650 (-Initialize@OOPContextMenuWrapper@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@.c)
 *     ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z @ 0x1802B5DC4 (-InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z.c)
 *     ?_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BAE80 (-_OnDefaultVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?CreateInvoker@CAssocHandler@@UEAAJPEAUIDataObject@@PEAPEAUIAssocHandlerInvoker@@@Z @ 0x1802E85B0 (-CreateInvoker@CAssocHandler@@UEAAJPEAUIDataObject@@PEAPEAUIAssocHandlerInvoker@@@Z.c)
 *     ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180388490 (-EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?Initialize@CEnumExplorerCommandOverIContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180388950 (-Initialize@CEnumExplorerCommandOverIContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject.c)
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x1803B8D60 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1804B2E30 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1804FC170 (-GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18057FAF0 (-_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 *     ?Initialize@CContextMenuOnContextMenuArray@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180598D80 (-Initialize@CContextMenuOnContextMenuArray@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAU.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IShellExtInit_Initialize(
        struct IUnknown *a1,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        struct IDataObject *a3,
        HKEY a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v7 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_000214e8_0000_0000_c000_000000000046,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMIDLIST_ABSOLUTE *, struct IDataObject *, HKEY))(*(_QWORD *)v9 + 24LL))(
           v9,
           a2,
           a3,
           a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v7;
}
