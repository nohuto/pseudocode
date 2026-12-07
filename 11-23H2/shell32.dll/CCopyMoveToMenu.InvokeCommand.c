/*
 * XREFs of ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BFFSwitchToMyDocsIfPidlNotExist@@YAXPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z
 *     ?_PerformCopyMove@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@_NPEAUIDataObject@@PEAUIUnknown@@@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILLoadFromStreamEx
 *     ILSaveToStream
 *     SHBrowseForFolderW
 */

__int64 __fastcall CCopyMoveToMenu::InvokeCommand(CCopyMoveToMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v4; // ecx
  __int64 v5; // rdx
  IStream *v6; // rdi
  IStream *v7; // rax
  ITEMIDLIST *v8; // rsi
  unsigned int v9; // ebx
  LPITEMIDLIST pidl; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-C8h] BYREF
  LPITEMIDLIST *p_pidl; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v14; // [rsp+48h] [rbp-B8h]
  __int64 v15; // [rsp+50h] [rbp-B0h]
  CCopyMoveToMenu *v16; // [rsp+58h] [rbp-A8h]
  char *v17; // [rsp+60h] [rbp-A0h]
  _browseinfoW bi; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[16]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR pszPath[264]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v21[464]; // [rsp+2D0h] [rbp+1D0h] BYREF

  if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_18070FFC0, (unsigned int *)&pidl) >= 0
    && (v4 = *((_DWORD *)this + 11), (_DWORD)pidl == v4)
    && (v5 = *((_QWORD *)this + 7)) != 0 )
  {
    hkey = 0LL;
    p_pidl = &pidl;
    v6 = 0LL;
    pidl = 0LL;
    v15 = v5;
    v16 = this;
    bi.ulFlags = 1392;
    bi.pidlRoot = 0LL;
    bi.pszDisplayName = 0LL;
    v14 = v4 != 0;
    v17 = (char *)this + 48;
    bi.hwndOwner = a2->hwnd;
    bi.lpszTitle = v21;
    bi.lpfn = (BFFCALLBACK)BrowseCallback;
    bi.lParam = (LPARAM)&p_pidl;
    *(_QWORD *)&bi.iImage = 0LL;
    CCopyMoveToMenu::_GenerateDialogTitle(this, v21);
    if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer", 0, 3u, &hkey) )
    {
      v7 = SHOpenRegStream2W(hkey, L"CopyMoveTo", L"LastFolder", 2u);
      v6 = v7;
      if ( v7 )
      {
        ILLoadFromStreamEx(v7, &pidl);
      }
      _BFFSwitchToMyDocsIfPidlNotExist(&pidl);
    }
    IUnknown_EnableModeless(*((_QWORD *)this + 3), 0LL);
    v8 = SHBrowseForFolderW(&bi);
    IUnknown_EnableModeless(*((_QWORD *)this + 3), 1LL);
    if ( v8 )
    {
      v9 = _PerformCopyMove(
             v8,
             a2->hwnd,
             *((_DWORD *)this + 11) == 0,
             *((struct IDataObject **)this + 7),
             *((struct IUnknown **)this + 3));
    }
    else
    {
      v9 = -2147467259;
    }
    if ( v6 )
    {
      if ( !v9 && (int)SHGetNameAndFlagsW(v8, 0x8000u, pszPath, 0x104u, 0LL) >= 0 && !PathIsNetworkPathW(pszPath) )
      {
        ((void (__fastcall *)(IStream *, __int64, _QWORD, _BYTE *))v6->lpVtbl->Seek)(
          v6,
          _pfnDefaultDliFailureHook2,
          0LL,
          v19);
        ILSaveToStream(v6, v8);
      }
      ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
    }
    if ( hkey )
    {
      RegCloseKey(hkey);
    }
    CoTaskMemFree(v8);
    CoTaskMemFree(pidl);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v9;
}
