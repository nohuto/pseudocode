/*
 * XREFs of Shell_GetImageLists @ 0x18006A5B0
 * Callers:
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180105A00 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180209200 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x180267E20 (-ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z.c)
 *     DrawMenuItem @ 0x18027AF40 (DrawMenuItem.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x1802F12B4 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x18031EF80 (-GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x1803B7180 (-GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x1804B03F0 (-_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z.c)
 *     ?_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x180503340 (-_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180508060 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x18052C9DC (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x18006796C (-_IsSHILInited@@YAHXZ.c)
 *     FileIconInit @ 0x1800CD230 (FileIconInit.c)
 */

BOOL __stdcall Shell_GetImageLists(HIMAGELIST *phiml, HIMAGELIST *phimlSmall)
{
  HIMAGELIST v4; // rcx
  HIMAGELIST *v5; // rax
  BOOL result; // eax

  if ( phiml )
    *phiml = 0LL;
  if ( phimlSmall )
    *phimlSmall = 0LL;
  if ( (unsigned int)_IsSHILInited() || (FileIconInit(1LL), result = _IsSHILInited()) )
  {
    if ( phiml )
    {
      v5 = (HIMAGELIST *)Global_WindowsStorage_Untyped_rgshil(v4);
      v4 = *v5;
      *phiml = *v5;
    }
    if ( phimlSmall )
      *phimlSmall = *(HIMAGELIST *)(Global_WindowsStorage_Untyped_rgshil(v4) + 8);
    return 1;
  }
  return result;
}
