/*
 * XREFs of ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 * Callers:
 *     ?_EnsureSubMenuHandler@CRegistryVerbsContextMenu@@AEAAJH@Z
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?_InvokeSpecificContextMenuVerb@@YAJAEBU_GUID@@PEBDPEAUIShellItemArray@@PEAUIUnknown@@@Z
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z
 *     ?CreateInvoker@CAssocHandler@@UEAAJPEAUIDataObject@@PEAPEAUIAssocHandlerInvoker@@@Z
 *     ?EnumSubCommands@CExplorerCommandOverIContextMenu@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 *     ?GetState@CExplorerCommandStateOverIContextMenu@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?GetState@CPinnedList@@UEAAJPEAUIShellItemArray@@HPEAK@Z
 *     ?Initialize@CContextMenuOnContextMenuArray@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@CDefFolderMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@CEnumExplorerCommandOverIContextMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@OOPContextMenuWrapper@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z
 *     ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z
 *     ?OnVerb@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@PEBD@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
