/*
 * XREFs of IDLData_InitializeClipboardFormats @ 0x18009E5D8
 * Callers:
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x18009E394 (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x1800BAD68 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801FCF50 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18027B688 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18029C660 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x18029CB20 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x18029CBB0 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x18029FA34 (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x1802A0650 (SHDoDragDrop.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x18031D534 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1803948D0 (-GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803CE060 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1803CE6C8 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803D4840 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1803E664C (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804B3FD0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804DF550 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void IDLData_InitializeClipboardFormats()
{
  __int16 v0; // ax

  if ( !word_180755646 )
  {
    word_18075560E = RegisterClipboardFormatW(L"Shell IDList Array");
    word_180755610 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_180755604 = RegisterClipboardFormatW(L"Net Resource");
    word_180755606 = RegisterClipboardFormatW(L"FileContents");
    word_180755608 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_18075561A = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_180755614 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_180755602 = RegisterClipboardFormatW(L"FileName");
    word_180755618 = RegisterClipboardFormatW(L"FileNameW");
    word_18075560C = RegisterClipboardFormatW(L"FileNameMapW");
    word_18075560A = RegisterClipboardFormatW(L"FileNameMapW");
    word_180755612 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_180755616 = RegisterClipboardFormatW(L"HTML Format");
    word_18075561C = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_18075561E = RegisterClipboardFormatW(L"Performed DropEffect");
    word_180755630 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_180755620 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_180755622 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_180755624 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_180755626 = RegisterClipboardFormatW(L"DragContext");
    word_180755628 = RegisterClipboardFormatW(L"TargetCLSID");
    word_18075562A = RegisterClipboardFormatW(L"Embedded Object");
    word_18075562C = RegisterClipboardFormatW(L"Object Descriptor");
    v0 = RegisterClipboardFormatW(L"NotRecyclable");
    dword_180755632 = 65549;
    word_18075562E = v0;
    word_180755636 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_180755638 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_18075563A = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_18075563C = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_180755640 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_180755642 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_180755644 = RegisterClipboardFormatW(L"FileOpFlags");
    word_180755646 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
