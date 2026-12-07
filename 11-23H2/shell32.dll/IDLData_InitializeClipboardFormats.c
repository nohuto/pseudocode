/*
 * XREFs of IDLData_InitializeClipboardFormats
 * Callers:
 *     ??0CDefFolderMenu@@QEAA@XZ
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z
 *     SHDoDragDrop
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
