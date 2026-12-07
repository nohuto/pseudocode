/*
 * XREFs of ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ
 * Callers:
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z
 *     ?CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?HideForWSLRootFolder@CFilePropSheetPage@@AEAAXXZ
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z
 *     ?SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     PathIsShortcut
 *     SetDateTimeTextEx
 *     SetDlgItemTextWithToolTip
 *     SHBeginLabelEdit
 *     SHBindToFolderIDListParentEx
 *     SHGetFileInfoW
 *     SHGetUIObjectFromFullPIDL
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePropSheetPage::_InitSingleFilePrsht(CFilePropSheetPage *this)
{
  unsigned int *v2; // r14
  UINT v3; // r9d
  const unsigned __int16 *v4; // rsi
  const WCHAR *v5; // rcx
  const WCHAR *ExtensionW; // r15
  const WCHAR *v7; // rdx
  HICON ImageW; // rdi
  char *v9; // rcx
  HWND DlgItem; // rax
  WCHAR *szTypeName; // r8
  int v12; // edx
  const ITEMIDLIST *v13; // rdx
  HWND v14; // rax
  const ITEMIDLIST *v15; // rcx
  __int64 v16; // rdx
  HWND v17; // rax
  HWND v18; // rax
  HWND v19; // rax
  HWND v20; // rax
  const WCHAR *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r8
  const struct _GUID *v24; // r9
  char *v25; // r8
  const struct _GUID *v26; // rcx
  const struct _GUID *v27; // r8
  const ITEMIDLIST *v28; // rcx
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v33[4]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR v34[32]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR pszPath[264]; // [rsp+360h] [rbp+260h] BYREF
  WCHAR Buffer[264]; // [rsp+570h] [rbp+470h] BYREF
  WCHAR VolumeNameBuffer[1024]; // [rsp+780h] [rbp+680h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  v2 = (unsigned int *)((char *)this + 64);
  SHGetFileInfoW(*((LPCWSTR *)this + 4), *((_DWORD *)this + 16), &psfi, v3, 0x728u);
  v4 = &pszStart;
  v5 = &pszStart;
  if ( *((_QWORD *)this + 3) )
  {
    v5 = (const WCHAR *)*((_QWORD *)this + 3);
  }
  ExtensionW = PathFindExtensionW(v5);
  if ( StrCmpICW(ExtensionW, L".ani") )
  {
    goto LABEL_10;
  }
  v7 = &pszStart;
  if ( *((_QWORD *)this + 3) )
  {
    v7 = (const WCHAR *)*((_QWORD *)this + 3);
  }
  ImageW = (HICON)LoadImageW(0LL, v7, 1u, 0, 0, 0x10u);
  if ( !ImageW )
  {
LABEL_10:
    ImageW = psfi.hIcon;
  }
  else
  {
    if ( psfi.hIcon )
    {
      DestroyIcon(psfi.hIcon);
    }
    psfi.hIcon = ImageW;
  }
  ReplaceDlgIcon(*((HWND *)this + 2), 13057, (WPARAM)ImageW);
  *((_DWORD *)this + 321) = 0;
  if ( *((_DWORD *)this + 2) )
  {
    LoadStringW(g_hinst, 0x107Du, Buffer, 260);
    SetDlgItemTextW(*((HWND *)this + 2), 13059, Buffer);
    v9 = (char *)&pszStart;
    if ( *((_QWORD *)this + 3) )
    {
      v9 = (char *)*((_QWORD *)this + 3);
    }
    if ( (int)_GetVolumeNameForVolumeMountPoint(v9, Buffer) < 0
      || !GetVolumeInformationW(Buffer, VolumeNameBuffer, 0x105u, 0LL, 0LL, 0LL, (LPWSTR)this + 594, 0x30u) )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 2), 14425);
      EnableWindow(DlgItem, 0);
      LoadStringW(g_hinst, 0x107Eu, VolumeNameBuffer, 261);
    }
    szTypeName = VolumeNameBuffer;
    v12 = 14423;
  }
  else
  {
    if ( *ExtensionW )
    {
      LoadStringW(g_hinst, 0x8019u, v34, 32);
      StringCchPrintfW(pszPath, 260LL, v34, psfi.szTypeName, ExtensionW);
      szTypeName = pszPath;
    }
    else
    {
      szTypeName = psfi.szTypeName;
    }
    v12 = 13059;
  }
  SetDlgItemTextW(*((HWND *)this + 2), v12, szTypeName);
  StringCchCopyW((char *)this + 664, 260LL, (char *)psfi.szDisplayName);
  SetDlgItemTextW(*((HWND *)this + 2), 13156, psfi.szDisplayName);
  v13 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
  if ( v13
    && SHBindToFolderIDListParentEx(0LL, v13, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast) >= 0 )
  {
    v14 = GetDlgItem(*((HWND *)this + 2), 13156);
    SHBeginLabelEdit((IShellFolder *)ppv, ppidlLast, v14, 0, 0);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( *((_DWORD *)this + 296) )
  {
    v15 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
    if ( v15
      && (int)SHGetUIObjectFromFullPIDL(v15, 0LL, (__int64)&GUID_000214f9_0000_0000_c000_000000000046, &ppidlLast) >= 0 )
    {
      if ( (*(int (__fastcall **)(LPCITEMIDLIST, char *))(*(_QWORD *)&ppidlLast->mkid.cb + 32LL))(
             ppidlLast,
             (char *)this + 1432) >= 0
        && (unsigned int)SetPidlToWindow(*((HWND *)this + 2), v16, *((const ITEMIDLIST **)this + 179)) )
      {
        *((_DWORD *)this + 360) = 0;
      }
      if ( (*(int (__fastcall **)(LPCITEMIDLIST, WCHAR *, __int64))(*(_QWORD *)&ppidlLast->mkid.cb + 48LL))(
             ppidlLast,
             VolumeNameBuffer,
             1024LL) >= 0 )
      {
        SetDlgItemTextW(*((HWND *)this + 2), 14144, VolumeNameBuffer);
      }
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
    }
    SetDateTimeTextEx(*((HWND *)this + 2), 13072, (FILETIME *)((char *)this + 68), 0xCu);
  }
  else
  {
    CFilePropSheetPage::_SetInitialFileAttribs(this, *v2, *v2);
    if ( (*(_BYTE *)v2 & 0x10) != 0 )
    {
      *((_DWORD *)this + 326) = 2;
      SendDlgItemMessageW(*((HWND *)this + 2), 13075, 0xF4u, 6uLL, 0LL);
    }
    *(_OWORD *)((char *)this + 1332) = *(_OWORD *)((char *)this + 1304);
    *(_QWORD *)((char *)this + 1348) = *((_QWORD *)this + 165);
    *((_DWORD *)this + 339) = *((_DWORD *)this + 332);
    CheckDlgButton(*((HWND *)this + 2), 13075, *((_DWORD *)this + 326));
    CheckDlgButton(*((HWND *)this + 2), 13076, *((_DWORD *)this + 327));
    if ( *((_DWORD *)this + 353) )
    {
      v17 = GetDlgItem(*((HWND *)this + 2), 13156);
      EnableWindow(v17, 0);
    }
    if ( (*(_BYTE *)v2 & 4) != 0 )
    {
      v18 = GetDlgItem(*((HWND *)this + 2), 13076);
      EnableWindow(v18, 0);
    }
    if ( *((_BYTE *)this + 42) )
    {
      v19 = GetDlgItem(*((HWND *)this + 2), 13077);
      DestroyWindow(v19);
    }
    else if ( !*((_DWORD *)this + 2) )
    {
      v20 = GetDlgItem(*((HWND *)this + 2), 13154);
      DestroyWindow(v20);
      CheckDlgButton(*((HWND *)this + 2), 13077, *((_DWORD *)this + 328));
    }
    CFilePropSheetPage::_UpdateSizeField(this, (const struct _WIN32_FIND_DATAW *)((char *)this + 64));
    if ( (*(_BYTE *)v2 & 0x10) == 0 )
    {
      v21 = &pszStart;
      if ( *((_QWORD *)this + 3) )
      {
        v21 = (const WCHAR *)*((_QWORD *)this + 3);
      }
      if ( (unsigned int)PathIsShortcut(v21, *v2) )
      {
        *((_DWORD *)this + 3) = 1;
      }
      CFilePropSheetPage::_UpdateOpensWithInfo(this, v22, v23, v24);
    }
    v25 = (char *)&pszStart;
    if ( *((_QWORD *)this + 3) )
    {
      v25 = (char *)*((_QWORD *)this + 3);
    }
    StringCchCopyW((char *)pszPath, 260LL, v25);
    PathRemoveFileSpecW(pszPath);
    SetDlgItemTextWithToolTip(*((HWND *)this + 2), 13065, pszPath, (HWND *)this + 82);
    *((_BYTE *)this + 1328) = 0;
    if ( !(unsigned int)SHWindowsPolicy((__int64)&POLID_HideZoneInfoOnProperties) )
    {
      if ( *((_QWORD *)this + 3) )
      {
        v4 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      }
      if ( (int)CoCreateInstanceAndLoadFromFile(v26, v4, v27, (void **)this + 181) >= 0
        && (*(int (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 181) + 24LL))(*((_QWORD *)this + 181), v33) >= 0 )
      {
        *((_BYTE *)this + 1328) = 1;
      }
    }
    if ( !*((_BYTE *)this + 1328) )
    {
      CFilePropSheetPage::_HideMotw((HWND *)this);
    }
    if ( *((_DWORD *)this + 331) )
    {
      ppidlLast = 0LL;
      v28 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
      if ( v28 )
      {
        ppidlLast = 0LL;
        GetSourceEnterpriseId(v28, (unsigned __int16 **)&ppidlLast);
        if ( ppidlLast )
        {
          if ( (int)EdpCheckAccess((__int64)ppidlLast, 0LL, (__int64)v33) >= 0 && v33[0] == 2 )
          {
            *((_BYTE *)this + 40) = 0;
            *(_DWORD *)(*((_QWORD *)this + 161) + 660LL) = 0;
          }
        }
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppidlLast);
    }
  }
  CFilePropSheetPage::HideForWSLRootFolder(this);
  return 1LL;
}
