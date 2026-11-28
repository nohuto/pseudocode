/*
 * XREFs of ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18040EBD0
 * Callers:
 *     <none>
 * Callees:
 *     SHGetPathFromIDListEx @ 0x18000FA50 (SHGetPathFromIDListEx.c)
 *     SHGetFileInfoW @ 0x18002E71C (SHGetFileInfoW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1801150BC (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180115264 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z @ 0x18011D558 (--_GPropSheetAccAnnotation@@QEAAPEAXI@Z.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18019FBAA (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z @ 0x180260460 (-SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z.c)
 *     RelayMessageToChildren @ 0x180410180 (RelayMessageToChildren.c)
 *     SetDateTimeTextEx @ 0x18047B95C (SetDateTimeTextEx.c)
 */

_BOOL8 __fastcall CBitBucket::_FilePropDlgProc(HWND a1, unsigned int a2, __int64 a3, LONG_PTR a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // r9
  LONG_PTR v10; // rsi
  HWND v11; // rax
  UINT v12; // r9d
  const WCHAR *FileNameW; // rax
  const WCHAR *v14; // rax
  HANDLE FirstFileW; // rsi
  DWORD v16; // eax
  HWND DlgItem; // rax
  HWND v18; // rax
  char dwFileAttributes; // al
  PropSheetAccAnnotation *v20; // rax
  int v21; // ecx
  PropSheetAccAnnotation *v23; // rcx
  PropSheetAccAnnotation *v24; // rcx
  SHFILEINFOW psfi; // [rsp+40h] [rbp-C0h] BYREF
  DWORD FileSystemFlags[4]; // [rsp+300h] [rbp+200h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+310h] [rbp+210h] BYREF
  WCHAR FileSystemNameBuffer[16]; // [rsp+560h] [rbp+460h] BYREF
  WCHAR pszPath[264]; // [rsp+580h] [rbp+480h] BYREF
  WCHAR RootPathName[264]; // [rsp+790h] [rbp+690h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(a1, 16);
  v10 = WindowLongPtrW;
  if ( a2 == 2 )
  {
    ReplaceDlgIcon(a1, 13057, 0LL);
    v23 = *(PropSheetAccAnnotation **)(v10 + 136);
    if ( v23 )
    {
      PropSheetAccAnnotation::ClearAllHwndAccProperties(v23);
      v24 = *(PropSheetAccAnnotation **)(v10 + 136);
      if ( v24 )
        PropSheetAccAnnotation::`scalar deleting destructor'(v24);
      *(_QWORD *)(v10 + 136) = 0LL;
    }
    return 0LL;
  }
  if ( a2 == 21 || a2 == 26 )
    goto LABEL_36;
  if ( a2 != 78 )
  {
    if ( a2 != 126 )
    {
      if ( a2 == 272 )
      {
        SetWindowLongPtrW(a1, 16, a4);
        memset_0(&psfi, 0, sizeof(psfi));
        SHGetFileInfoW(*(LPCWSTR *)(a4 + 104), 0, &psfi, v12, 0x728u);
        ReplaceDlgIcon(a1, 13057, (WPARAM)psfi.hIcon);
        SetDlgItemTextW(a1, 13059, psfi.szTypeName);
        StringCchCopyW((char *)pszPath, 260LL, *(char **)(a4 + 128));
        PathRemoveExtensionW(pszPath);
        FileNameW = PathFindFileNameW(pszPath);
        SetDlgItemTextW(a1, 102, FileNameW);
        PathRemoveFileSpecW(pszPath);
        v14 = PathFindFileNameW(pszPath);
        SetDlgItemTextW(a1, 13065, v14);
        SetDateTimeTextEx(a1, 13079, (FILETIME *)(a4 + 112));
        StrFormatByteSizeW(*(_QWORD *)(a4 + 120), pszPath, 0x104u);
        SetDlgItemTextW(a1, 13064, pszPath);
        if ( SHGetPathFromIDListEx(*(LPCITEMIDLIST *)(a4 + 104), pszPath, 0x104u, 2) )
        {
          FirstFileW = FindFirstFileW(pszPath, &FindFileData);
          if ( FirstFileW != (HANDLE)-1LL )
          {
            SetDateTimeTextEx(a1, 13072, &FindFileData.ftCreationTime);
            FindClose(FirstFileW);
            StringCchCopyW((char *)RootPathName, 260LL, (char *)pszPath);
            PathStripToRootW(RootPathName);
            PathCchAddBackslash(RootPathName, 0x104uLL);
            if ( GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, FileSystemFlags, FileSystemNameBuffer, 0xCu) )
            {
              v16 = FileSystemFlags[0];
              if ( (FileSystemFlags[0] & 0x10) != 0 )
              {
                if ( (FindFileData.dwFileAttributes & 0x800) != 0 )
                  CheckDlgButton(a1, 13105, 1u);
                DlgItem = GetDlgItem(a1, 13105);
                ShowWindow(DlgItem, 5);
                v16 = FileSystemFlags[0];
              }
              if ( (v16 & 0x20000) != 0 )
              {
                if ( (FindFileData.dwFileAttributes & 0x4000) != 0 )
                  CheckDlgButton(a1, 13159, 1u);
                v18 = GetDlgItem(a1, 13159);
                ShowWindow(v18, 5);
              }
            }
            dwFileAttributes = FindFileData.dwFileAttributes;
            if ( (FindFileData.dwFileAttributes & 1) != 0 )
            {
              CheckDlgButton(a1, 13075, 1u);
              dwFileAttributes = FindFileData.dwFileAttributes;
            }
            if ( (dwFileAttributes & 0x20) != 0 )
            {
              CheckDlgButton(a1, 13077, 1u);
              dwFileAttributes = FindFileData.dwFileAttributes;
            }
            if ( (dwFileAttributes & 2) != 0 )
              CheckDlgButton(a1, 13076, 1u);
          }
        }
        v20 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v20 )
        {
          *(_QWORD *)v20 = 0LL;
          *((_QWORD *)v20 + 1) = 0LL;
        }
        else
        {
          v20 = 0LL;
        }
        *(_QWORD *)(a4 + 136) = v20;
        if ( v20 )
          PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v20, a1);
      }
      else if ( a2 == 273
             && (_WORD)a3 == 12323
             && !(unsigned int)SHInvokeCommandOnPidl(a1, 0, *(LPCITEMIDLIST *)(WindowLongPtrW + 104), v9, "undelete") )
      {
        v11 = GetDlgItem(a1, 12323);
        EnableWindow(v11, 0);
      }
      return 0LL;
    }
LABEL_36:
    RelayMessageToChildren(a1, a2, a3, a4);
    return 0LL;
  }
  v21 = *(_DWORD *)(a4 + 16);
  return (unsigned int)(v21 + 202) <= 1 || v21 == -200;
}
