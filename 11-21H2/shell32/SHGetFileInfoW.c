/*
 * XREFs of SHGetFileInfoW @ 0x180077BFC
 * Callers:
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x180014864 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     SHGetFileInfoA @ 0x1800336F0 (SHGetFileInfoA.c)
 *     SHGetFileInfoWStub @ 0x180077BF0 (SHGetFileInfoWStub.c)
 *     ExtractAssociatedIconW @ 0x1801E6C30 (ExtractAssociatedIconW.c)
 *     ?s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18020C540 (-s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18020E0D4 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     Printer_LoadIconsW @ 0x18020E710 (Printer_LoadIconsW.c)
 *     ?_IsLink@@YAHPEBGK@Z @ 0x18025D48C (-_IsLink@@YAHPEBGK@Z.c)
 *     ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x180267E20 (-ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x180268108 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802681E0 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x180275440 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     SHCreateFileExtractIconW @ 0x180275F90 (SHCreateFileExtractIconW.c)
 *     ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x18031F050 (-GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x180323A58 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18038E820 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803AE75C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1803AEA54 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803E8608 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803F4AE8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ @ 0x18048C3FC (-_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x1804B8584 (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z @ 0x180502BAC (-GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x18050E2F0 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x18050F104 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x18050FB40 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 *     ?_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x18052C434 (-_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x18052C5B8 (-_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1805911B0 (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     GetDefaultBrowserNameAndIconIndex @ 0x18059B800 (GetDefaultBrowserNameAndIconIndex.c)
 *     ?get_Title@CFolder@@UEAAJPEAPEAG@Z @ 0x1805B4D00 (-get_Title@CFolder@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x180016954 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     HasExtension @ 0x180077E48 (HasExtension.c)
 *     GetExeTypeFromExeFile @ 0x180077FC8 (GetExeTypeFromExeFile.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800A94EC (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     BindCtx_AddObjectParam_0 @ 0x1800A9988 (BindCtx_AddObjectParam_0.c)
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800BCE84 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x180274E14 (-SHGetCurrentDirectory@@YAJPEAGK@Z.c)
 */

DWORD_PTR __stdcall SHGetFileInfoW(
        LPCWSTR pszPath,
        DWORD dwFileAttributes,
        SHFILEINFOW *psfi,
        UINT cbFileInfo,
        UINT uFlags)
{
  unsigned int v5; // ebx
  ITEMIDLIST *v8; // rdi
  DWORD_PTR v9; // r12
  UINT v10; // esi
  int v11; // eax
  __int64 FileInfoSections; // rax
  unsigned int v14; // edx
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW v17; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+290h] [rbp+190h] BYREF

  v5 = 0;
  v8 = (ITEMIDLIST *)pszPath;
  v9 = 1LL;
  if ( !pszPath )
    return 0LL;
  v10 = uFlags;
  if ( uFlags == 0x2000 )
  {
    v11 = HasExtension(pszPath, dwFileAttributes, psfi, cbFileInfo);
    switch ( v11 )
    {
      case 1702389038:
        return (unsigned int)GetExeTypeFromExeFile(v8);
      case 1684890414:
        return 17744;
      case 1836016430:
        if ( !PathIsUNCServerW(&v8->mkid.cb) && !PathIsUNCServerShareW(&v8->mkid.cb) )
          return 23117;
        return v5;
      case 1952539182:
        return 17744;
    }
    return v5;
  }
  if ( !psfi )
    return 0LL;
  psfi->hIcon = 0LL;
  psfi->szDisplayName[0] = 0;
  psfi->szTypeName[0] = 0;
  if ( (uFlags & 8) != 0 )
    goto LABEL_12;
  if ( (uFlags & 0x800) != 0 && ((dwFileAttributes & 5) != 0 && (dwFileAttributes & 0x10) != 0 || PathIsRootW(pszPath)) )
    v10 = uFlags & 0xFFFFFFEF;
  if ( !PathIsRelativeW(&v8->mkid.cb) )
    goto LABEL_12;
  if ( (v10 & 0x10) == 0 )
  {
    if ( (int)SHGetCurrentDirectory(Buffer, v14) >= 0 )
      goto LABEL_25;
    return 0LL;
  }
  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x102 )
    return 0LL;
  PathStripToRootW(Buffer);
LABEL_25:
  PathCchCombine(Buffer, 0x104uLL, Buffer, &v8->mkid.cb);
  v8 = (ITEMIDLIST *)Buffer;
LABEL_12:
  ppidl = 0LL;
  if ( (v10 & 8) != 0 )
  {
    ppidl = v8;
  }
  else
  {
    pbc = 0LL;
    if ( (v10 & 0x10) != 0 )
    {
      memset_0(&v17.ftCreationTime, 0, 0x24CuLL);
      v17.dwFileAttributes = dwFileAttributes;
      if ( (int)_CreateFileSysBindCtx(0LL, &v17, &pbc) >= 0 )
        BindCtx_AddObjectParam_0(pbc, L"NoValidateFilenameChars", 0LL);
    }
    SHParseDisplayName(&v8->mkid.cb, pbc, &ppidl, 0, 0LL);
    SafeRelease<IBindCtx>(&pbc);
    v8 = ppidl;
  }
  if ( !v8 )
    return 0LL;
  if ( (v10 & 0x5F00) != 0 )
  {
    FileInfoSections = _GetFileInfoSections(v8, &psfi->hIcon, v10);
    v8 = ppidl;
    v9 = FileInfoSections;
  }
  if ( (v10 & 8) == 0 )
    CoTaskMemFree(v8);
  return v9;
}
