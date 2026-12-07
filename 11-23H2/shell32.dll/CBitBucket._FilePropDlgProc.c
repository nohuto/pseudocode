/*
 * XREFs of ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 *     RelayMessageToChildren
 *     SetDateTimeTextEx
 *     SHGetFileInfoW
 *     SHGetPathFromIDListEx
 */

_BOOL8 __fastcall CBitBucket::_FilePropDlgProc(WCHAR *a1, UINT a2, WPARAM a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rsi
  HWND v10; // rax
  UINT v11; // r9d
  const WCHAR *FileNameW; // rax
  const WCHAR *v13; // rax
  HANDLE FirstFileW; // rsi
  DWORD v15; // eax
  HWND DlgItem; // rax
  HWND v17; // rax
  char dwFileAttributes; // al
  PropSheetAccAnnotation *v19; // rax
  int v20; // ecx
  PropSheetAccAnnotation *v22; // rcx
  PropSheetAccAnnotation *v23; // rcx
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF
  DWORD FileSystemFlags[4]; // [rsp+300h] [rbp+200h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+310h] [rbp+210h] BYREF
  WCHAR FileSystemNameBuffer[16]; // [rsp+560h] [rbp+460h] BYREF
  WCHAR pszPath[264]; // [rsp+580h] [rbp+480h] BYREF
  WCHAR RootPathName[264]; // [rsp+790h] [rbp+690h] BYREF

  WindowLongPtrW = GetWindowLongPtrW((HWND)a1, 16);
  v9 = WindowLongPtrW;
  if ( a2 == 2 )
  {
    ReplaceDlgIcon((HWND)a1, 13057, 0LL);
    v22 = *(PropSheetAccAnnotation **)(v9 + 136);
    if ( v22 )
    {
      PropSheetAccAnnotation::ClearAllHwndAccProperties(v22);
      v23 = *(PropSheetAccAnnotation **)(v9 + 136);
      if ( v23 )
      {
        PropSheetAccAnnotation::`scalar deleting destructor'(v23);
      }
      *(_QWORD *)(v9 + 136) = 0LL;
    }
    return 0LL;
  }
  if ( a2 == 21 || a2 == 26 )
  {
    goto LABEL_36;
  }
  if ( a2 != 78 )
  {
    if ( a2 != 126 )
    {
      if ( a2 == 272 )
      {
        SetWindowLongPtrW((HWND)a1, 16, a4);
        memset_0(&psfi, 0, sizeof(psfi));
        SHGetFileInfoW(*(LPCWSTR *)(a4 + 104), 0, &psfi, v11, 0x728u);
        ReplaceDlgIcon((HWND)a1, 13057, (WPARAM)psfi.hIcon);
        SetDlgItemTextW((HWND)a1, 13059, psfi.szTypeName);
        StringCchCopyW((char *)pszPath, 260LL, *(char **)(a4 + 128));
        PathRemoveExtensionW(pszPath);
        FileNameW = PathFindFileNameW(pszPath);
        SetDlgItemTextW((HWND)a1, 102, FileNameW);
        PathRemoveFileSpecW(pszPath);
        v13 = PathFindFileNameW(pszPath);
        SetDlgItemTextW((HWND)a1, 13065, v13);
        SetDateTimeTextEx((HWND)a1, 13079, (FILETIME *)(a4 + 112), 0xCu);
        StrFormatByteSizeW(*(_QWORD *)(a4 + 120), pszPath, 0x104u);
        SetDlgItemTextW((HWND)a1, 13064, pszPath);
        if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a4 + 104), pszPath, 0x104u, 2) )
        {
          FirstFileW = FindFirstFileW(pszPath, &FindFileData);
          if ( FirstFileW != (HANDLE)-1LL )
          {
            SetDateTimeTextEx((HWND)a1, 13072, &FindFileData.ftCreationTime, 0xCu);
            FindClose(FirstFileW);
            StringCchCopyW((char *)RootPathName, 260LL, (char *)pszPath);
            PathStripToRootW(RootPathName);
            PathCchAddBackslash(RootPathName, 0x104uLL);
            if ( GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, FileSystemFlags, FileSystemNameBuffer, 0xCu) )
            {
              v15 = FileSystemFlags[0];
              if ( (FileSystemFlags[0] & 0x10) != 0 )
              {
                if ( (FindFileData.dwFileAttributes & 0x800) != 0 )
                {
                  CheckDlgButton((HWND)a1, 13105, 1u);
                }
                DlgItem = GetDlgItem((HWND)a1, 13105);
                ShowWindow(DlgItem, 5);
                v15 = FileSystemFlags[0];
              }
              if ( (v15 & 0x20000) != 0 )
              {
                if ( (FindFileData.dwFileAttributes & 0x4000) != 0 )
                {
                  CheckDlgButton((HWND)a1, 13159, 1u);
                }
                v17 = GetDlgItem((HWND)a1, 13159);
                ShowWindow(v17, 5);
              }
            }
            dwFileAttributes = FindFileData.dwFileAttributes;
            if ( (FindFileData.dwFileAttributes & 1) != 0 )
            {
              CheckDlgButton((HWND)a1, 13075, 1u);
              dwFileAttributes = FindFileData.dwFileAttributes;
            }
            if ( (dwFileAttributes & 0x20) != 0 )
            {
              CheckDlgButton((HWND)a1, 13077, 1u);
              dwFileAttributes = FindFileData.dwFileAttributes;
            }
            if ( (dwFileAttributes & 2) != 0 )
            {
              CheckDlgButton((HWND)a1, 13076, 1u);
            }
          }
        }
        v19 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v19 )
        {
          *(_QWORD *)v19 = 0LL;
          *((_QWORD *)v19 + 1) = 0LL;
        }
        else
        {
          v19 = 0LL;
        }
        *(_QWORD *)(a4 + 136) = v19;
        if ( v19 )
        {
          PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v19, (HWND)a1);
        }
      }
      else if ( a2 == 273
             && (_WORD)a3 == 12323
             && !(unsigned int)SHInvokeCommandOnPidl(a1, 0, *(LPCITEMIDLIST *)(WindowLongPtrW + 104)) )
      {
        v10 = GetDlgItem((HWND)a1, 12323);
        EnableWindow(v10, 0);
      }
      return 0LL;
    }
LABEL_36:
    RelayMessageToChildren((HWND)a1, a2, a3, a4);
    return 0LL;
  }
  v20 = *(_DWORD *)(a4 + 16);
  return (unsigned int)(v20 + 202) <= 1 || v20 == -200;
}
