/*
 * XREFs of ?_OnGetUIObjectOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18050B158
 * Callers:
 *     ?GetUIObjectOf@CPublishedItemsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803B1B60 (-GetUIObjectOf@CPublishedItemsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPE.c)
 *     ?OnGetUIObjectOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B2190 (-OnGetUIObjectOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD.c)
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180030B60 (SHCreateDefaultContextMenu.c)
 *     AssocCreateForClasses @ 0x1800420C0 (AssocCreateForClasses.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateDataObject @ 0x18027C850 (SHCreateDataObject.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnGetUIObjectOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        UINT a4,
        LPCITEMIDLIST *apidl,
        const struct _GUID *riid,
        unsigned int *a7,
        void **ppv)
{
  unsigned int *v9; // rcx
  HWND v11; // rdi
  __int64 v13; // rax
  HRESULT v14; // eax
  __int64 v15; // rax
  HRESULT v16; // edi
  __int64 v17; // rax
  const ITEMIDLIST *v18; // rax
  IShellFolder *v22; // [rsp+50h] [rbp-71h] BYREF
  DEFCONTEXTMENU rgClasses; // [rsp+60h] [rbp-61h] BYREF

  v9 = a7;
  v11 = a3;
  if ( a4 )
  {
    if ( (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, LPCITEMIDLIST))(*(_QWORD *)this + 168LL))(
           this,
           a2,
           *apidl) )
    {
      v13 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryAssociations.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryAssociations.Data1 )
        v13 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryAssociations.Data4;
      if ( !v13 )
      {
        rgClasses.pcmcb = 0LL;
        *(_QWORD *)&rgClasses.cidl = 0LL;
        rgClasses.pidlFolder = (LPCITEMIDLIST)L"UserLibraryFolder";
        *(_QWORD *)&rgClasses.cKeys = 0LL;
        rgClasses.aKeys = 0LL;
        LODWORD(rgClasses.hwnd) = 10;
        LODWORD(rgClasses.psf) = 10;
        rgClasses.apidl = (LPCITEMIDLIST *)L"LibraryFolder";
        LODWORD(rgClasses.punkAssociationInfo) = 8;
        v14 = AssocCreateForClasses((const ASSOCIATIONELEMENT *)&rgClasses, 3u, riid, ppv);
LABEL_16:
        v16 = v14;
        goto LABEL_17;
      }
      v15 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
      if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
        v15 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
      if ( v15 )
      {
        v17 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
          v17 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
        if ( !v17 )
        {
          v18 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, _QWORD))(*(_QWORD *)this + 80LL))(
                                      this,
                                      0LL);
          v14 = SHCreateDataObject(v18, a4, apidl, 0LL, riid, ppv);
          goto LABEL_16;
        }
      }
      else if ( (*(int (__fastcall **)(CLibrariesFolderBase *, GUID *, IShellFolder **))(*(_QWORD *)this + 88LL))(
                  this,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v22) >= 0 )
      {
        rgClasses.pcmcb = 0LL;
        rgClasses.pidlFolder = 0LL;
        rgClasses.punkAssociationInfo = 0LL;
        rgClasses.cKeys = 0;
        rgClasses.aKeys = 0LL;
        rgClasses.psf = v22;
        rgClasses.hwnd = v11;
        rgClasses.cidl = a4;
        rgClasses.apidl = apidl;
        v16 = SHCreateDefaultContextMenu(&rgClasses, riid, ppv);
        ((void (__fastcall *)(IShellFolder *))v22->lpVtbl->Release)(v22);
LABEL_17:
        if ( v16 >= 0 )
          return (unsigned int)v16;
        v11 = a3;
      }
    }
    v9 = a7;
  }
  if ( a2 )
    return ((unsigned int (__fastcall *)(struct IShellFolder *, HWND, _QWORD, LPCITEMIDLIST *, const struct _GUID *, unsigned int *, void **))a2->lpVtbl->GetUIObjectOf)(
             a2,
             v11,
             a4,
             apidl,
             riid,
             v9,
             ppv);
  else
    return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, HWND, _QWORD, LPCITEMIDLIST *, const struct _GUID *, unsigned int *, void **))(*(_QWORD *)this + 144LL))(
                           this,
                           v11,
                           a4,
                           apidl,
                           riid,
                           v9,
                           ppv);
}
