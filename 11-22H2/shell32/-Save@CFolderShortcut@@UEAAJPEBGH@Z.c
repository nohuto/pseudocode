/*
 * XREFs of ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x1804C6530
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x180022EFC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Str_SetPtrW @ 0x1800C99D0 (Str_SetPtrW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     PathFindCLSIDExtension @ 0x1802A471C (PathFindCLSIDExtension.c)
 *     ?CreateFolderDesktopIni@@YAHPEBG@Z @ 0x1804C44C4 (-CreateFolderDesktopIni@@YAHPEBG@Z.c)
 *     ?PathStripTrailingDots@@YAXPEAG@Z @ 0x1804C63E4 (-PathStripTrailingDots@@YAXPEAG@Z.c)
 *     ?_GetTargetIDList@CFolderShortcut@@AEAAJH@Z @ 0x1804C74E0 (-_GetTargetIDList@CFolderShortcut@@AEAAJH@Z.c)
 */

__int64 __fastcall CFolderShortcut::Save(CFolderShortcut *this, char *a2, unsigned int a3)
{
  int TargetIDList; // edi
  struct IBindCtx *v7; // r8
  const struct _ITEMIDLIST_RELATIVE *v8; // rdx
  int v9; // ebx
  unsigned __int64 v10; // rax
  BOOL v11; // esi
  unsigned int v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  TargetIDList = CFolderShortcut::_GetTargetIDList((CFolderShortcut *)((char *)this - 32), 0);
  ppidl = 0LL;
  if ( TargetIDList < 0 )
    goto LABEL_26;
  if ( SHGetSpecialFolderLocation(0LL, 1, &ppidl) >= 0 )
  {
    if ( ILIsEqual(*((LPCITEMIDLIST *)this + 14), ppidl) )
      TargetIDList = -2147024809;
    CoTaskMemFree(ppidl);
    if ( TargetIDList < 0 )
      goto LABEL_26;
  }
  v8 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 14);
  v13[0] = 0;
  _GetAttributesFromFolderAndIDList(0LL, v8, v7, 0x20000000, v13);
  if ( v13[0] )
  {
    v9 = StringCchCopyW((char *)pszPath, 260LL, a2);
    if ( v9 >= 0 )
    {
      if ( PathFindCLSIDExtension(pszPath) )
        PathRemoveExtensionW(pszPath);
      PathStripTrailingDots(pszPath);
      v10 = -1LL;
      do
        ++v10;
      while ( pszPath[v10] );
      if ( v10 <= 0xF7 )
      {
        v11 = !PathIsDirectoryW(pszPath) && STORAGE_SHCreateDirectory(0LL, pszPath) == 0;
        CreateFolderDesktopIni(pszPath);
        v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, unsigned int *))this + 18))(
               *((_QWORD *)this + 18),
               &GUID_0000010b_0000_0000_c000_000000000046,
               v13);
        if ( v9 < 0 )
          goto LABEL_24;
        if ( PathCchAppend(pszPath, 0x104uLL, L"target.lnk") < 0 )
        {
          v9 = -2147024690;
        }
        else
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD))(**(_QWORD **)v13 + 48LL))(
                 *(_QWORD *)v13,
                 pszPath,
                 a3);
          PathRemoveFileSpecW(pszPath);
          if ( v9 >= 0 && a3 )
            Str_SetPtrW((LPWSTR *)this + 21, pszPath);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
        if ( v9 < 0 )
        {
LABEL_24:
          if ( v11 )
            RemoveDirectoryW(pszPath);
        }
      }
      else
      {
        return (unsigned int)-2147417803;
      }
    }
  }
  else
  {
LABEL_26:
    v9 = StringCchCopyW((char *)pszPath, 260LL, a2);
    if ( v9 >= 0 )
    {
      PathCchRenameExtension(pszPath, 0x104uLL, L".lnk");
      v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, unsigned int *))this + 18))(
             *((_QWORD *)this + 18),
             &GUID_0000010b_0000_0000_c000_000000000046,
             v13);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD))(**(_QWORD **)v13 + 48LL))(*(_QWORD *)v13, pszPath, a3);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v13 + 16LL))(*(_QWORD *)v13);
      }
    }
  }
  return (unsigned int)v9;
}
