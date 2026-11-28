/*
 * XREFs of SHGetFileInfoW @ 0x18000CE6C
 * Callers:
 *     SHGetFileInfoWStub @ 0x18000CE60 (SHGetFileInfoWStub.c)
 *     ExtractAssociatedIconW @ 0x18019CA10 (ExtractAssociatedIconW.c)
 *     ?s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18026D800 (-s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18026F454 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     Printer_LoadIconsW @ 0x18026FAA0 (Printer_LoadIconsW.c)
 *     ?_IsLink@@YAHPEBGK@Z @ 0x18029F9F4 (-_IsLink@@YAHPEBGK@Z.c)
 *     ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x1802AAA50 (-ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1802AAD44 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802AAE10 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1802B8900 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     SHCreateFileExtractIconW @ 0x1802B9480 (SHCreateFileExtractIconW.c)
 *     SHGetFileInfoA @ 0x1802B9B50 (SHGetFileInfoA.c)
 *     ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180395F20 (-GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x18039A6EC (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18040F3F0 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18043039C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x180430660 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18046A474 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1804794F4 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ @ 0x18051DFA4 (-_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x18055E688 (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z @ 0x18059AFEC (-GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x1805A5990 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x1805A693C (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x1805A737C (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 *     ?_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1805C1774 (-_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x1805C18F8 (-_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1805E9434 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x18063FEC0 (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     GetDefaultBrowserNameAndIconIndex @ 0x180649210 (GetDefaultBrowserNameAndIconIndex.c)
 *     ?get_Title@CFolder@@UEAAJPEAPEAG@Z @ 0x180662B90 (-get_Title@CFolder@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x18000D130 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     SHParseDisplayName @ 0x180024590 (SHParseDisplayName.c)
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z @ 0x18003268C (-SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z @ 0x180079924 (--0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z.c)
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z @ 0x1800799A8 (-SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x1801A47A2 (-SHGetCurrentDirectory@@YAJPEAGK@Z.c)
 *     GetExeType @ 0x180247698 (GetExeType.c)
 */

// local variable allocation has failed, the output may be wrong!
DWORD_PTR __stdcall SHGetFileInfoW(
        LPCWSTR pszPath,
        DWORD dwFileAttributes,
        SHFILEINFOW *psfi,
        UINT cbFileInfo,
        UINT uFlags)
{
  ITEMIDLIST *v7; // rdi
  DWORD_PTR v8; // r15
  UINT v9; // ebx
  unsigned __int64 FileInfoSections; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  IBindCtx *pbc; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW v14; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+290h] [rbp+190h] BYREF

  v7 = (ITEMIDLIST *)pszPath;
  v8 = 1LL;
  if ( !pszPath )
    return 0LL;
  v9 = uFlags;
  if ( uFlags == 0x2000 )
    return (unsigned int)GetExeType(pszPath);
  if ( !psfi )
    return 0LL;
  psfi->hIcon = 0LL;
  psfi->szDisplayName[0] = 0;
  psfi->szTypeName[0] = 0;
  if ( (uFlags & 8) != 0 )
    goto LABEL_16;
  if ( (uFlags & 0x800) != 0 && ((dwFileAttributes & 5) != 0 && (dwFileAttributes & 0x10) != 0 || PathIsRootW(pszPath)) )
    v9 = uFlags & 0xFFFFFFEF;
  if ( !PathIsRelativeW(&v7->mkid.cb) )
    goto LABEL_16;
  if ( (v9 & 0x10) == 0 )
  {
    if ( (int)SHGetCurrentDirectory(Buffer, dwFileAttributes) >= 0 )
      goto LABEL_15;
    return 0LL;
  }
  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x102 )
    return 0LL;
  PathStripToRootW(Buffer);
LABEL_15:
  PathCchCombine(Buffer, 0x104uLL, Buffer, &v7->mkid.cb);
  v7 = (ITEMIDLIST *)Buffer;
LABEL_16:
  ppidl = 0LL;
  if ( (v9 & 8) != 0 )
  {
    ppidl = v7;
  }
  else
  {
    wil::ShellBindContextHelper::ShellBindContextHelper(&pbc, *(struct IBindCtx **)&dwFileAttributes);
    if ( (v9 & 0x10) != 0 )
    {
      v14.dwFileAttributes = dwFileAttributes;
      memset_0(&v14.ftCreationTime, 0, 0x24CuLL);
      wil::ShellBindContextHelper::SetFindData((wil::ShellBindContextHelper *)&pbc, &v14);
      wil::ShellBindContextHelper::SetNamedBoolean((wil::ShellBindContextHelper *)&pbc, L"NoValidateFilenameChars");
    }
    SHParseDisplayName(&v7->mkid.cb, pbc, &ppidl, 0, 0LL);
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&pbc);
    v7 = ppidl;
  }
  if ( !v7 )
    return 0LL;
  if ( (v9 & 0x5F00) != 0 )
  {
    FileInfoSections = _GetFileInfoSections(v7, &psfi->hIcon, v9);
    v7 = ppidl;
    v8 = FileInfoSections;
  }
  if ( (v9 & 8) == 0 )
    CoTaskMemFree(v7);
  return v8;
}
