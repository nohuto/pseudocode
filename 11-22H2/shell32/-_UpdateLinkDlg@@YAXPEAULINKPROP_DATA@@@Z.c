/*
 * XREFs of ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x1805A693C
 * Callers:
 *     ?_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1805A61F0 (-_LinkDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHGetFileInfoW @ 0x18000CE6C (SHGetFileInfoW.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     SetLinkFlags @ 0x1800250F0 (SetLinkFlags.c)
 *     _ILIsParent @ 0x1800574C0 (_ILIsParent.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180076BA0 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ILRemoveLastID @ 0x1800A4FA0 (ILRemoveLastID.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     PathComposeWithArgs @ 0x1802A46A4 (PathComposeWithArgs.c)
 *     ?_DisableAllChildren@@YAXPEAUHWND__@@@Z @ 0x1805A5928 (-_DisableAllChildren@@YAXPEAUHWND__@@@Z.c)
 *     ?_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z @ 0x1805A5C54 (-_GetLinkExtraData@@YAPEAXPEAUIShellLinkW@@K@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x1805A737C (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall _UpdateLinkDlg(struct LINKPROP_DATA *a1)
{
  __int16 v2; // bx
  UINT v3; // r9d
  HWND DlgItem; // r15
  __int64 LinkExtraData; // rax
  void *v6; // r14
  __int64 v7; // rbx
  UINT v8; // edx
  HWND v9; // rax
  HWND v10; // rax
  HWND v11; // rax
  HWND v12; // rax
  HWND v13; // rax
  HWND v14; // rax
  HWND v15; // rax
  int v16; // eax
  UINT v17; // r9d
  bool v18; // zf
  UINT v19; // r9d
  const WCHAR *FileNameW; // rax
  HWND v21; // rax
  HWND v22; // rax
  HWND v23; // rbx
  signed int v24; // eax
  unsigned int v25; // ecx
  _DWORD *v26; // rax
  signed int v27; // eax
  UINT v28; // r14d
  struct IBindCtx *v29; // r8
  HWND v30; // rbx
  HWND v31; // rax
  LPITEMIDLIST v32; // rcx
  void *v33; // rcx
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  LPITEMIDLIST pcchValueBuf; // [rsp+40h] [rbp-C8h] BYREF
  int v36; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v37; // [rsp+4Ch] [rbp-BCh] BYREF
  LPVOID Src; // [rsp+50h] [rbp-B8h] BYREF
  GUID rguid2; // [rsp+58h] [rbp-B0h] BYREF
  SHFILEINFOW psfi; // [rsp+68h] [rbp-A0h] BYREF
  DWORD dwFileAttributes[148]; // [rsp+328h] [rbp+220h] BYREF
  WCHAR pszStr2[16]; // [rsp+578h] [rbp+470h] BYREF
  WCHAR String[264]; // [rsp+598h] [rbp+490h] BYREF
  WCHAR pszPath[264]; // [rsp+7A8h] [rbp+6A0h] BYREF
  WCHAR Buffer[264]; // [rsp+9B8h] [rbp+8B0h] BYREF

  v2 = SetLinkFlags(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 1), 0, 0);
  *((_DWORD *)a1 + 18) = SetLinkFlags(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a1 + 1), 0, 0) & 0x2000;
  SHGetFileInfoW((LPCWSTR)a1 + 38, 0, &psfi, v3, 0x200u);
  SetDlgItemTextW(*((HWND *)a1 + 2), 102, psfi.szDisplayName);
  if ( (v2 & 0x1000) != 0 )
  {
    LODWORD(pcchValueBuf) = 260;
    DlgItem = GetDlgItem(*((HWND *)a1 + 2), 13059);
    _DisableAllChildren(*((HWND *)a1 + 2));
    _UpdateLinkIcon(a1, 0LL);
    LinkExtraData = _GetLinkExtraData(*((struct IShellLinkW **)a1 + 1));
    v6 = (void *)LinkExtraData;
    if ( LinkExtraData )
    {
      v7 = LinkExtraData + 268;
      if ( (unsigned int)MsiQueryFeatureStateFromDescriptorW(LinkExtraData + 268) == 1 )
      {
        v8 = 4234;
LABEL_7:
        LoadStringW(g_hinst, v8, Buffer, 260);
        SetWindowTextW(DlgItem, Buffer);
        EnableWindow(DlgItem, 1);
        if ( v6 )
        {
          if ( !MsiGetProductInfoW((LPCWSTR)v7, L"ProductName", Buffer, (LPDWORD)&pcchValueBuf) )
          {
            v9 = GetDlgItem(*((HWND *)a1 + 2), 13058);
            SetWindowTextW(v9, Buffer);
          }
          LocalFree(v6);
        }
        v10 = GetDlgItem(*((HWND *)a1 + 2), 102);
        EnableWindow(v10, 1);
        v11 = GetDlgItem(*((HWND *)a1 + 2), 12290);
        EnableWindow(v11, 1);
        v12 = GetDlgItem(*((HWND *)a1 + 2), 13316);
        EnableWindow(v12, 1);
        v13 = GetDlgItem(*((HWND *)a1 + 2), 13320);
        EnableWindow(v13, 1);
        v14 = GetDlgItem(*((HWND *)a1 + 2), 13313);
        EnableWindow(v14, 1);
        v15 = GetDlgItem(*((HWND *)a1 + 2), 13154);
        EnableWindow(v15, 1);
        goto LABEL_26;
      }
    }
    else
    {
      v7 = 268LL;
    }
    v8 = 4233;
    goto LABEL_7;
  }
  v16 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, int))(**((_QWORD **)a1 + 1) + 24LL))(
          *((_QWORD *)a1 + 1),
          pszPath,
          260LL,
          dwFileAttributes,
          4);
  v18 = v16 == 0;
  if ( v16 < 0 )
    v18 = (*(unsigned int (__fastcall **)(_QWORD, WCHAR *, __int64, DWORD *, _DWORD))(**((_QWORD **)a1 + 1) + 24LL))(
            *((_QWORD *)a1 + 1),
            pszPath,
            260LL,
            dwFileAttributes,
            0) == 0;
  if ( !v18 )
  {
    *((_DWORD *)a1 + 8) = 0;
    v21 = GetDlgItem(*((HWND *)a1 + 2), 13058);
    EnableWindow(v21, 0);
    v22 = GetDlgItem(*((HWND *)a1 + 2), 12290);
    EnableWindow(v22, 0);
    (*(void (__fastcall **)(_QWORD, LPITEMIDLIST *))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), &pcchValueBuf);
    if ( !pcchValueBuf )
      goto LABEL_26;
    SHGetNameAndFlagsW(pcchValueBuf, 0xC000u, pszPath, 0x104u, 0LL);
    wcscpy(pszStr2, L"search-ms:");
    if ( !StrCmpNICW(pszPath, pszStr2, 10) )
      SHGetNameAndFlagsW(pcchValueBuf, 0x4000u, pszPath, 0x104u, 0LL);
    ILRemoveLastID(pcchValueBuf);
    SHGetNameAndFlagsW(pcchValueBuf, 0, String, 0x104u, 0LL);
    CoTaskMemFree(pcchValueBuf);
    SetDlgItemTextW(*((HWND *)a1 + 2), 13065, String);
    SetDlgItemTextW(*((HWND *)a1 + 2), 13059, pszPath);
    goto LABEL_25;
  }
  *((_DWORD *)a1 + 8) = 1;
  if ( !SHGetFileInfoW(pszPath, dwFileAttributes[0], &psfi, v17, 0x410u)
    && (unsigned int)SHExpandEnvironmentStringsW(pszPath, Buffer, 260LL)
    && lstrcmpW(pszPath, Buffer) )
  {
    SHGetFileInfoW(Buffer, dwFileAttributes[0], &psfi, v19, 0x410u);
  }
  SetDlgItemTextW(*((HWND *)a1 + 2), 13059, psfi.szTypeName);
  StringCchCopyW((char *)String, 260LL, (char *)pszPath);
  PathRemoveFileSpecW(String);
  FileNameW = PathFindFileNameW(String);
  SetDlgItemTextW(*((HWND *)a1 + 2), 13065, FileNameW);
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 80LL))(*((_QWORD *)a1 + 1), String, 260LL);
  PathComposeWithArgs(pszPath, (char *)String);
  GetDlgItemTextW(*((HWND *)a1 + 2), 13058, String, 260);
  if ( lstrcmpW(pszPath, String) )
LABEL_25:
    SetDlgItemTextW(*((HWND *)a1 + 2), 13058, pszPath);
LABEL_26:
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 64LL))(*((_QWORD *)a1 + 1), String, 260LL);
  v23 = (HWND)*((_QWORD *)a1 + 2);
  PathQuoteSpacesW(String);
  SetDlgItemTextW(v23, 12290, String);
  (*(void (__fastcall **)(_QWORD, WCHAR *, __int64))(**((_QWORD **)a1 + 1) + 48LL))(*((_QWORD *)a1 + 1), String, 260LL);
  SHLoadIndirectString(String, String, 0x104u, 0LL);
  SetDlgItemTextW(*((HWND *)a1 + 2), 13313, String);
  (*(void (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)a1 + 1) + 96LL))(*((_QWORD *)a1 + 1), &v37);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13316, 0x401u, v37, 0LL);
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Bu, 0LL, 0LL);
  v24 = 4167;
  v36 = 4167;
  do
  {
    LoadStringW(g_hinst, v24, String, 260);
    SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x143u, 0LL, (LPARAM)String);
    v24 = v36 + 1;
    v36 = v24;
  }
  while ( v24 <= 4169 );
  (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)a1 + 1) + 112LL))(*((_QWORD *)a1 + 1), &v36);
  v25 = 0;
  v26 = &unk_18078E458;
  do
  {
    if ( *v26 == v36 )
      break;
    ++v25;
    ++v26;
  }
  while ( v25 < 3 );
  v27 = 0;
  if ( v25 != 3 )
    v27 = v25;
  SendDlgItemMessageW(*((HWND *)a1 + 2), 13320, 0x14Eu, v27, 0LL);
  _UpdateLinkIcon(a1, 0LL);
  if ( (int)IUnknown_GetClassID(*((_QWORD *)a1 + 1), &rguid2) >= 0 && IsEqualGUID(&CLSID_SymLink, &rguid2) )
  {
    _DisableAllChildren(*((HWND *)a1 + 2));
    v28 = 1033;
    if ( (*(int (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), &pv) >= 0 )
    {
      LODWORD(pcchValueBuf) = 0;
      _GetAttributesFromFolderAndIDList(
        0LL,
        (const struct _ITEMIDLIST_RELATIVE *)pv,
        v29,
        0x20000000,
        (unsigned int *)&pcchValueBuf);
      v28 = (_DWORD)pcchValueBuf != 0 ? 1033 : 1040;
      CoTaskMemFree(pv);
    }
    v30 = GetDlgItem(*((HWND *)a1 + 2), 13318);
    LoadStringW(g_hinst, v28, Buffer, 260);
    SetWindowTextW(v30, Buffer);
    EnableWindow(v30, 1);
  }
  Src = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, LPVOID *))(**((_QWORD **)a1 + 1) + 32LL))(*((_QWORD *)a1 + 1), &Src) >= 0 )
  {
    pcchValueBuf = 0LL;
    if ( SHGetKnownFolderIDList(&FOLDERID_AppsFolder, 0x4000u, 0LL, &pcchValueBuf) >= 0
      && ILIsParent(pcchValueBuf, Src, 1) )
    {
      v31 = GetDlgItem(*((HWND *)a1 + 2), 13318);
      EnableWindow(v31, 0);
    }
    v32 = pcchValueBuf;
    pcchValueBuf = 0LL;
    CoTaskMemFree(v32);
  }
  v33 = Src;
  Src = 0LL;
  CoTaskMemFree(v33);
}
