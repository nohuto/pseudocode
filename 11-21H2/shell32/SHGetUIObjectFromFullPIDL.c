/*
 * XREFs of SHGetUIObjectFromFullPIDL @ 0x180105910
 * Callers:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18006348C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?_InvokeCtxMenu@CShellExecute@@AEAAJXZ @ 0x180105518 (-_InvokeCtxMenu@CShellExecute@@AEAAJXZ.c)
 *     Printer_AddPrinterPropPages @ 0x18020E5B0 (Printer_AddPrinterPropPages.c)
 *     ?_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18025B620 (-_CreateDefaultAssociationObject@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CreateLinkToPidl @ 0x1802758F4 (CreateLinkToPidl.c)
 *     ?_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z @ 0x18027A800 (-_PropertiesForPidl@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBGUtagPOINT@@@Z.c)
 *     ?InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z @ 0x1802B5DC4 (-InvokeVerbsOnItems@@YAJPEAUHWND__@@PEBDPEBQEBU_ITEMIDLIST_ABSOLUTE@@IPEAUIUnknown@@@Z.c)
 *     ?_ShouldEnableChangeOfIcon@CFolderCustomize@@AEAAHXZ @ 0x1802D2024 (-_ShouldEnableChangeOfIcon@CFolderCustomize@@AEAAHXZ.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803CE1E0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ @ 0x1803E81AC (-_CopyToClipboard@CFilePropSheetPage@@AEAAJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803F4AE8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_BeginDrag@CControlPanelLink@@AEAAJXZ @ 0x18048A9A4 (-_BeginDrag@CControlPanelLink@@AEAAJXZ.c)
 *     ?_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagPOINT@@@Z @ 0x18048CA24 (-_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtag.c)
 *     AddLinkPage @ 0x18050FF68 (AddLinkPage.c)
 *     ?GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1805B3948 (-GetUIObjectFromVariant@@YAJUtagVARIANT@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _ShellExecuteRunApp @ 0x1805E7F10 (_ShellExecuteRunApp.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x1800CFD10 (SHBindToFolderIDListParentEx.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetUIObjectFromFullPIDL(LPCITEMIDLIST pidl, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  LPCITEMIDLIST v9[3]; // [rsp+40h] [rbp-18h] BYREF
  void *v10; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v7 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v10, v9);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, __int64, LPCITEMIDLIST *, __int64, _QWORD, _QWORD *))(*(_QWORD *)v10 + 80LL))(
           v10,
           a2,
           1LL,
           v9,
           a3,
           0LL,
           a4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
