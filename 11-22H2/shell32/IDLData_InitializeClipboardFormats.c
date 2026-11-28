/*
 * XREFs of IDLData_InitializeClipboardFormats @ 0x180097D18
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18001FF60 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18002F0B0 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x18008E868 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x180097AD4 (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18025E200 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1802C0828 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1802EC320 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1802EC4A0 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802EC530 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x1802EEB68 (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x1802EF410 (SHDoDragDrop.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1803942C4 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1804155D0 (-GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18044EE78 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180454F80 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180468540 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180578650 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void IDLData_InitializeClipboardFormats()
{
  __int16 v0; // ax

  if ( !word_180824646 )
  {
    word_18082460E = RegisterClipboardFormatW(L"Shell IDList Array");
    word_180824610 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_180824604 = RegisterClipboardFormatW(L"Net Resource");
    word_180824606 = RegisterClipboardFormatW(L"FileContents");
    word_180824608 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_18082461A = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_180824614 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_180824602 = RegisterClipboardFormatW(L"FileName");
    word_180824618 = RegisterClipboardFormatW(L"FileNameW");
    word_18082460C = RegisterClipboardFormatW(L"FileNameMapW");
    word_18082460A = RegisterClipboardFormatW(L"FileNameMapW");
    word_180824612 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_180824616 = RegisterClipboardFormatW(L"HTML Format");
    word_18082461C = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_18082461E = RegisterClipboardFormatW(L"Performed DropEffect");
    word_180824630 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_180824620 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_180824622 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_180824624 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_180824626 = RegisterClipboardFormatW(L"DragContext");
    word_180824628 = RegisterClipboardFormatW(L"TargetCLSID");
    word_18082462A = RegisterClipboardFormatW(L"Embedded Object");
    word_18082462C = RegisterClipboardFormatW(L"Object Descriptor");
    v0 = RegisterClipboardFormatW(L"NotRecyclable");
    dword_180824632 = 65549;
    word_18082462E = v0;
    word_180824636 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_180824638 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_18082463A = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_18082463C = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_180824640 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_180824642 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_180824644 = RegisterClipboardFormatW(L"FileOpFlags");
    word_180824646 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
