/*
 * XREFs of ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18043E410
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CMyDocsFolderLinkResolver@@UEAAKXZ @ 0x18043ED90 (-Release@CMyDocsFolderLinkResolver@@UEAAKXZ.c)
 *     ?_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z @ 0x18043EE68 (-_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x18043F124 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 */

__int64 __fastcall CMyDocsFolder::CreateViewObject(CMyDocsFolder *this, HWND a2, const struct _GUID *a3, void **a4)
{
  ITEMIDLIST *v8; // rax
  CMyDocsFolderLinkResolver *v9; // rdi
  HRESULT Folder; // ebx
  CMyDocsFolder *v11; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  if ( IsEqualGUID(a3, &IID_IResolveShellLink) )
  {
    v8 = (ITEMIDLIST *)operator new(0x10uLL);
    ppidl = v8;
    v9 = (CMyDocsFolderLinkResolver *)v8;
    if ( v8 )
    {
      *(_DWORD *)v8[2].mkid.abID = 1;
      *(_QWORD *)&v8->mkid.cb = &CMyDocsFolderLinkResolver::`vftable';
      Folder = QISearch(v8, &stru_1806E1638, a3, a4);
      CMyDocsFolderLinkResolver::Release(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else if ( IsEqualGUID(a3, &IID_IShellLinkA) || IsEqualGUID(a3, &IID_IShellLinkW) )
  {
    Folder = SHGetKnownFolderIDList(&FOLDERID_Documents, 0x1000u, 0LL, &ppidl);
    if ( Folder >= 0 )
    {
      Folder = CoCreateInstance(&CLSID_ShellLink, 0LL, 3u, &GUID_000214f9_0000_0000_c000_000000000046, &ppv);
      if ( Folder >= 0 )
      {
        Folder = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST))(*(_QWORD *)ppv + 40LL))(ppv, ppidl);
        if ( Folder >= 0 )
          Folder = (**(__int64 (__fastcall ***)(LPVOID, const struct _GUID *, void **))ppv)(ppv, a3, a4);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree(ppidl);
    }
  }
  else
  {
    Folder = CMyDocsFolder::_GetFolder((CMyDocsFolder *)((char *)this - 8));
    if ( Folder >= 0 )
    {
      if ( !a2 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, HWND, const struct _GUID *, void **))(**((_QWORD **)this + 4) + 64LL))(
                               *((_QWORD *)this + 4),
                               a2,
                               a3,
                               a4);
      if ( !IsEqualGUID(&IID_IShellView, a3) )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, HWND, const struct _GUID *, void **))(**((_QWORD **)this + 4) + 64LL))(
                               *((_QWORD *)this + 4),
                               a2,
                               a3,
                               a4);
      Folder = CMyDocsFolder::_ConfirmMyDocsPath(v11, a2);
      if ( Folder >= 0 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, HWND, const struct _GUID *, void **))(**((_QWORD **)this + 4) + 64LL))(
                               *((_QWORD *)this + 4),
                               a2,
                               a3,
                               a4);
    }
  }
  return (unsigned int)Folder;
}
