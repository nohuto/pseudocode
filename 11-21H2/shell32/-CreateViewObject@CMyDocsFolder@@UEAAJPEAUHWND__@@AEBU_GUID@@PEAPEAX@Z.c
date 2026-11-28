/*
 * XREFs of ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A4B70
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?_GetFolder@CMyDocsFolder@@AEAAJXZ @ 0x1800E94A0 (-_GetFolder@CMyDocsFolder@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CMyDocsFolderLinkResolver@@UEAAKXZ @ 0x1803BDF00 (-Release@CMyDocsFolderLinkResolver@@UEAAKXZ.c)
 *     ?_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z @ 0x1803BDFD8 (-_ConfirmMyDocsPath@CMyDocsFolder@@AEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CMyDocsFolder::CreateViewObject(CMyDocsFolder *this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  CMyDocsFolder *v11; // rcx
  HRESULT Folder; // ebx
  ITEMIDLIST *v14; // rax
  CMyDocsFolderLinkResolver *v15; // rdi
  __int64 v16; // rax
  LPVOID ppv; // [rsp+30h] [rbp-48h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-40h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IResolveShellLink.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IResolveShellLink.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IResolveShellLink.Data4;
  if ( v6 )
  {
    v9 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellLinkA.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellLinkA.Data1 )
      v9 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellLinkA.Data4;
    if ( !v9 )
      goto LABEL_23;
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellLinkW.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellLinkW.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellLinkW.Data4;
    if ( v10 )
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
        v16 = *(_QWORD *)&IID_IShellView.Data1 - *(_QWORD *)&a3->Data1;
        if ( *(_QWORD *)&IID_IShellView.Data1 == *(_QWORD *)&a3->Data1 )
          v16 = *(_QWORD *)IID_IShellView.Data4 - *(_QWORD *)a3->Data4;
        if ( v16 )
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
    else
    {
LABEL_23:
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
  }
  else
  {
    v14 = (ITEMIDLIST *)operator new(0x10uLL);
    ppidl = v14;
    v15 = (CMyDocsFolderLinkResolver *)v14;
    if ( v14 )
    {
      *(_DWORD *)v14[2].mkid.abID = 1;
      *(_QWORD *)&v14->mkid.cb = &CMyDocsFolderLinkResolver::`vftable';
      Folder = QISearch(v14, &stru_18062F198, a3, a4);
      CMyDocsFolderLinkResolver::Release(v15);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)Folder;
}
