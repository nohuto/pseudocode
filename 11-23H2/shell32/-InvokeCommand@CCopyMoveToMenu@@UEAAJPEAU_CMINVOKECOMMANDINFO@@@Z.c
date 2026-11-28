/*
 * XREFs of ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805E0050
 * Callers:
 *     <none>
 * Callees:
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x180056E9C (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800B3678 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ILLoadFromStreamEx @ 0x1801AB310 (ILLoadFromStreamEx.c)
 *     ILSaveToStream @ 0x1801AB400 (ILSaveToStream.c)
 *     SHBrowseForFolderW @ 0x180347310 (SHBrowseForFolderW.c)
 *     ?_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1805E09AC (-_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1805E0C94 (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x1805E1214 (-_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CCopyMoveToMenu::InvokeCommand(CCopyMoveToMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v4; // r8d
  int v5; // ecx
  __int64 v6; // rdx
  IStream *v7; // rdi
  IStream *v8; // rax
  ITEMIDLIST *v9; // rsi
  unsigned int v10; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST *p_pidl; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h]
  CCopyMoveToMenu *v17; // [rsp+58h] [rbp-A8h]
  char *v18; // [rsp+60h] [rbp-A0h]
  _browseinfoW bi; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[16]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v22[464]; // [rsp+2D0h] [rbp+1D0h] BYREF

  if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_18070FFC0, (unsigned int *)&pidl) >= 0
    && (v5 = *((_DWORD *)this + 11), (_DWORD)pidl == v5)
    && (v6 = *((_QWORD *)this + 7)) != 0 )
  {
    hkey = 0LL;
    p_pidl = &pidl;
    v7 = 0LL;
    pidl = 0LL;
    v16 = v6;
    v17 = this;
    bi.ulFlags = 1392;
    bi.pidlRoot = 0LL;
    bi.pszDisplayName = 0LL;
    v15 = v5 != 0;
    v18 = (char *)this + 48;
    bi.hwndOwner = a2->hwnd;
    bi.lpszTitle = v22;
    bi.lpfn = (BFFCALLBACK)BrowseCallback;
    bi.lParam = (LPARAM)&p_pidl;
    *(_QWORD *)&bi.iImage = 0LL;
    CCopyMoveToMenu::_GenerateDialogTitle(this, v22, v4);
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer", 0, 3u, &hkey) )
    {
      v8 = SHOpenRegStream2W(hkey, L"CopyMoveTo", L"LastFolder", 2u);
      v7 = v8;
      if ( v8 )
        ILLoadFromStreamEx(v8, &pidl);
      _BFFSwitchToMyDocsIfPidlNotExist((struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    }
    IUnknown_EnableModeless(*((_QWORD *)this + 3), 0LL);
    v9 = SHBrowseForFolderW(&bi);
    IUnknown_EnableModeless(*((_QWORD *)this + 3), 1LL);
    if ( v9 )
      v10 = _PerformCopyMove(
              v9,
              a2->hwnd,
              *((_DWORD *)this + 11) == 0,
              *((struct IDataObject **)this + 7),
              *((struct IUnknown **)this + 3));
    else
      v10 = -2147467259;
    if ( v7 )
    {
      if ( !v10 && (int)SHGetNameAndFlagsW(v9, 0x8000u, pszPath, 0x104u, 0LL) >= 0 && !PathIsNetworkPathW(pszPath) )
      {
        ((void (__fastcall *)(IStream *, __int64, _QWORD, _BYTE *))v7->lpVtbl->Seek)(
          v7,
          _pfnDefaultDliFailureHook2,
          0LL,
          v20);
        ILSaveToStream(v7, v9);
      }
      ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
    }
    if ( hkey )
      RegCloseKey(hkey);
    CoTaskMemFree(v9);
    CoTaskMemFree(pidl);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v10;
}
