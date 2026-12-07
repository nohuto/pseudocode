/*
 * XREFs of Shell_GetImageLists
 * Callers:
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z
 *     ?_GetProgIDDocIcon@CFTAssocInfo@@IEAAJHPEAH@Z
 *     ?_InitializeListView@CLocalRecycleBinPropDlg@@AEAAXXZ
 *     ?_InitLVFooter@CListViewHost@@AEAAJPEAUIListViewFooter@@@Z
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?GetIcon@CAutoplayDeviceHandler@@UEAAJHPEAPEAUHICON__@@@Z
 *     ?GetIcon@CFileSystemDriveProps@@UEAAJPEAPEAUHICON__@@@Z
 *     ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z
 *     DrawMenuItem
 * Callees:
 *     ?_IsSHILInited@@YAHXZ
 *     FileIconInit
 */

BOOL __stdcall Shell_GetImageLists(HIMAGELIST *phiml, HIMAGELIST *phimlSmall)
{
  __int64 v4; // rdx
  HIMAGELIST v5; // rcx
  HIMAGELIST *v6; // rax
  BOOL result; // eax

  if ( phiml )
  {
    *phiml = 0LL;
  }
  if ( phimlSmall )
  {
    *phimlSmall = 0LL;
  }
  if ( (unsigned int)_IsSHILInited() || (FileIconInit(1), result = _IsSHILInited()) )
  {
    if ( phiml )
    {
      v6 = (HIMAGELIST *)Global_WindowsStorage_Untyped_rgshil(v5, v4);
      v5 = *v6;
      *phiml = *v6;
    }
    if ( phimlSmall )
    {
      *phimlSmall = *(HIMAGELIST *)(Global_WindowsStorage_Untyped_rgshil(v5, v4) + 8);
    }
    return 1;
  }
  return result;
}
