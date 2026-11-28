/*
 * XREFs of ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180478CD4
 * Callers:
 *     ?InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180467B9C (-InitWithItems@CFilePropSheetPage@@QEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180479F50 (-_SingleFilePrshtDlgProc@CFilePropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetUIObjectFromFullPIDL @ 0x180024E28 (SHGetUIObjectFromFullPIDL.c)
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     SHGetFileInfoW @ 0x18002E71C (SHGetFileInfoW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z @ 0x18019FBAA (-ReplaceDlgIcon@@YAXPEAUHWND__@@IPEAUHICON__@@@Z.c)
 *     PathIsShortcut @ 0x1802A4834 (PathIsShortcut.c)
 *     ?CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x18044ED64 (-CoCreateInstanceAndLoadFromFile@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     ?GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180459B10 (-GetSourceEnterpriseId@@YAXPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?HideForWSLRootFolder@CFilePropSheetPage@@AEAAXXZ @ 0x180459BDC (-HideForWSLRootFolder@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804682F8 (-SetPidlToWindow@@YAHPEAUHWND__@@IPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x180469AA0 (-_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z.c)
 *     ?_HideMotw@CFilePropSheetPage@@AEAAXXZ @ 0x180469B48 (-_HideMotw@CFilePropSheetPage@@AEAAXXZ.c)
 *     ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x180479CC8 (-_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z.c)
 *     ?_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z @ 0x18047A648 (-_UpdateSizeField@CFilePropSheetPage@@IEAAXPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     SetDateTimeTextEx @ 0x18047B95C (SetDateTimeTextEx.c)
 *     SetDlgItemTextWithToolTip @ 0x18047BA00 (SetDlgItemTextWithToolTip.c)
 *     ?_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ @ 0x1805A0078 (-_UpdateOpensWithInfo@CFilePropSheetPage@@IEAAJXZ.c)
 *     SHBeginLabelEdit @ 0x18064ECA0 (SHBeginLabelEdit.c)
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
  char *v22; // r8
  const struct _GUID *v23; // rcx
  const struct _GUID *v24; // r8
  const ITEMIDLIST *v25; // rcx
  LPCITEMIDLIST ppidlLast; // [rsp+40h] [rbp-C0h] BYREF
  void *ppv; // [rsp+48h] [rbp-B8h] BYREF
  SHFILEINFOW psfi; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v30[4]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR v31[32]; // [rsp+320h] [rbp+220h] BYREF
  WCHAR pszPath[264]; // [rsp+360h] [rbp+260h] BYREF
  WCHAR Buffer[264]; // [rsp+570h] [rbp+470h] BYREF
  WCHAR VolumeNameBuffer[1024]; // [rsp+780h] [rbp+680h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  v2 = (unsigned int *)((char *)this + 64);
  SHGetFileInfoW(*((LPCWSTR *)this + 4), *((_DWORD *)this + 16), &psfi, v3, 0x728u);
  v4 = &pszStart;
  v5 = &pszStart;
  if ( *((_QWORD *)this + 3) )
    v5 = (const WCHAR *)*((_QWORD *)this + 3);
  ExtensionW = PathFindExtensionW(v5);
  if ( StrCmpICW(ExtensionW, L".ani") )
    goto LABEL_10;
  v7 = &pszStart;
  if ( *((_QWORD *)this + 3) )
    v7 = (const WCHAR *)*((_QWORD *)this + 3);
  ImageW = (HICON)LoadImageW(0LL, v7, 1u, 0, 0, 0x10u);
  if ( !ImageW )
  {
LABEL_10:
    ImageW = psfi.hIcon;
  }
  else
  {
    if ( psfi.hIcon )
      DestroyIcon(psfi.hIcon);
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
      v9 = (char *)*((_QWORD *)this + 3);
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
      LoadStringW(g_hinst, 0x8019u, v31, 32);
      StringCchPrintfW(pszPath, 260LL, v31, psfi.szTypeName, ExtensionW);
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
    SHBeginLabelEdit((IShellFolder *)ppv, ppidlLast, v14, 0);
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
        SetDlgItemTextW(*((HWND *)this + 2), 14144, VolumeNameBuffer);
      (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)&ppidlLast->mkid.cb + 16LL))(ppidlLast);
    }
    SetDateTimeTextEx(*((HWND *)this + 2), 13072, (FILETIME *)((char *)this + 68));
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
        v21 = (const WCHAR *)*((_QWORD *)this + 3);
      if ( (unsigned int)PathIsShortcut(v21, *v2) )
        *((_DWORD *)this + 3) = 1;
      CFilePropSheetPage::_UpdateOpensWithInfo(this);
    }
    v22 = (char *)&pszStart;
    if ( *((_QWORD *)this + 3) )
      v22 = (char *)*((_QWORD *)this + 3);
    StringCchCopyW((char *)pszPath, 260LL, v22);
    PathRemoveFileSpecW(pszPath);
    SetDlgItemTextWithToolTip(*((HWND *)this + 2));
    *((_BYTE *)this + 1328) = 0;
    if ( !(unsigned int)SHWindowsPolicy(&POLID_HideZoneInfoOnProperties) )
    {
      if ( *((_QWORD *)this + 3) )
        v4 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      if ( (int)CoCreateInstanceAndLoadFromFile(v23, v4, v24, (void **)this + 181) >= 0
        && (*(int (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this + 181) + 24LL))(*((_QWORD *)this + 181), v30) >= 0 )
      {
        *((_BYTE *)this + 1328) = 1;
      }
    }
    if ( !*((_BYTE *)this + 1328) )
      CFilePropSheetPage::_HideMotw((HWND *)this);
    if ( *((_DWORD *)this + 331) )
    {
      ppidlLast = 0LL;
      v25 = (const ITEMIDLIST *)*((_QWORD *)this + 4);
      if ( v25 )
      {
        ppidlLast = 0LL;
        GetSourceEnterpriseId(v25, (unsigned __int16 **)&ppidlLast);
        if ( ppidlLast )
        {
          if ( (int)EdpCheckAccess(ppidlLast, 0LL, v30) >= 0 && v30[0] == 2 )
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
