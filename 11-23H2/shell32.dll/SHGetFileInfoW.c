/*
 * XREFs of SHGetFileInfoW
 * Callers:
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 *     ?_IsLink@@YAHPEBGK@Z
 *     ?_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z
 *     ?get_Title@CFolder@@UEAAJPEAPEAG@Z
 *     ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z
 *     ?GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z
 *     ?s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z
 *     ExtractAssociatedIconW
 *     GetDefaultBrowserNameAndIconIndex
 *     Printer_LoadIconsW
 *     SHCreateFileExtractIconW
 *     SHGetFileInfoA
 *     SHGetFileInfoWStub
 * Callees:
 *     ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetFindData@ShellBindContextHelper@wil@@QEAAJAEBU_WIN32_FIND_DATAW@@@Z
 *     ?SetNamedBoolean@ShellBindContextHelper@wil@@QEAAJPEBG@Z
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z
 *     __security_check_cookie
 *     GetExeType
 *     memset_0
 *     SHParseDisplayName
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
  __int64 FileInfoSections; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  IBindCtx *pbc; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW v14; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+290h] [rbp+190h] BYREF

  v7 = (ITEMIDLIST *)pszPath;
  v8 = 1LL;
  if ( !pszPath )
  {
    return 0LL;
  }
  v9 = uFlags;
  if ( uFlags == 0x2000 )
  {
    return (unsigned int)GetExeType(pszPath);
  }
  if ( !psfi )
  {
    return 0LL;
  }
  psfi->hIcon = 0LL;
  psfi->szDisplayName[0] = 0;
  psfi->szTypeName[0] = 0;
  if ( (uFlags & 8) != 0 )
  {
    goto LABEL_16;
  }
  if ( (uFlags & 0x800) != 0 && ((dwFileAttributes & 5) != 0 && (dwFileAttributes & 0x10) != 0 || PathIsRootW(pszPath)) )
  {
    v9 = uFlags & 0xFFFFFFEF;
  }
  if ( !PathIsRelativeW(&v7->mkid.cb) )
  {
    goto LABEL_16;
  }
  if ( (v9 & 0x10) == 0 )
  {
    if ( (int)SHGetCurrentDirectory(Buffer) >= 0 )
    {
      goto LABEL_15;
    }
    return 0LL;
  }
  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x102 )
  {
    return 0LL;
  }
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
    Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&pbc);
    v7 = ppidl;
  }
  if ( !v7 )
  {
    return 0LL;
  }
  if ( (v9 & 0x5F00) != 0 )
  {
    FileInfoSections = _GetFileInfoSections(v7, &psfi->hIcon, v9);
    v7 = ppidl;
    v8 = FileInfoSections;
  }
  if ( (v9 & 8) == 0 )
  {
    CoTaskMemFree(v7);
  }
  return v8;
}
