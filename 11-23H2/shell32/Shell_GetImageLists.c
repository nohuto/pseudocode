/*
 * XREFs of Shell_GetImageLists @ 0x180063160
 * Callers:
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18026A468 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x1802AA8B0 (-ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z.c)
 *     DrawMenuItem @ 0x1802BFE50 (DrawMenuItem.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x180344444 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180351E70 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180395630 (-GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z @ 0x180437E30 (-GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z.c)
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z @ 0x180564BC4 (-_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z.c)
 *     ?_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x18059AEA0 (-_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x18059FB70 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1805C140C (-_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 * Callees:
 *     ?_IsSHILInited@@YAHXZ @ 0x180071DCC (-_IsSHILInited@@YAHXZ.c)
 *     FileIconInit @ 0x180317E10 (FileIconInit.c)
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
