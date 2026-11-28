/*
 * XREFs of ?_OnGetUIObjectOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1805A2C10
 * Callers:
 *     ?GetUIObjectOf@CPublishedItemsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180432840 (-GetUIObjectOf@CPublishedItemsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPE.c)
 *     ?OnGetUIObjectOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180432E70 (-OnGetUIObjectOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD.c)
 * Callees:
 *     AssocCreateForClasses @ 0x18000A910 (AssocCreateForClasses.c)
 *     SHCreateDefaultContextMenu @ 0x18006B5E0 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateDataObject @ 0x1802C1780 (SHCreateDataObject.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnGetUIObjectOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        UINT a4,
        LPCITEMIDLIST *apidl,
        const struct _GUID *rguid1,
        unsigned int *a7,
        void **ppv)
{
  unsigned int *v9; // rcx
  HWND v10; // rbx
  IContextMenuCB *v13; // r8
  HRESULT v14; // eax
  HRESULT v15; // ebx
  const ITEMIDLIST *v16; // rax
  IShellFolder *v20; // [rsp+50h] [rbp-71h] BYREF
  DEFCONTEXTMENU rgClasses; // [rsp+60h] [rbp-61h] BYREF

  v9 = a7;
  v10 = a3;
  if ( a4 )
  {
    if ( (*(unsigned int (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, LPCITEMIDLIST))(*(_QWORD *)this + 168LL))(
           this,
           a2,
           *apidl) )
    {
      if ( IsEqualGUID(rguid1, &IID_IQueryAssociations) )
      {
        rgClasses.pcmcb = v13;
        LODWORD(rgClasses.hwnd) = (_DWORD)v13 + 10;
        rgClasses.pidlFolder = (LPCITEMIDLIST)L"UserLibraryFolder";
        LODWORD(rgClasses.psf) = (_DWORD)v13 + 10;
        *(_QWORD *)&rgClasses.cidl = v13;
        *(_QWORD *)&rgClasses.cKeys = v13;
        rgClasses.aKeys = (const HKEY *)v13;
        rgClasses.apidl = (LPCITEMIDLIST *)L"LibraryFolder";
        LODWORD(rgClasses.punkAssociationInfo) = 8;
        v14 = AssocCreateForClasses((const ASSOCIATIONELEMENT *)&rgClasses, (_DWORD)v13 + 3, rguid1, ppv);
LABEL_10:
        v15 = v14;
        goto LABEL_11;
      }
      if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
      {
        if ( (*(int (__fastcall **)(CLibrariesFolderBase *, GUID *, IShellFolder **))(*(_QWORD *)this + 88LL))(
               this,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v20) >= 0 )
        {
          rgClasses.pcmcb = 0LL;
          rgClasses.pidlFolder = 0LL;
          rgClasses.punkAssociationInfo = 0LL;
          rgClasses.cKeys = 0;
          rgClasses.aKeys = 0LL;
          rgClasses.psf = v20;
          rgClasses.hwnd = v10;
          rgClasses.cidl = a4;
          rgClasses.apidl = apidl;
          v15 = SHCreateDefaultContextMenu(&rgClasses, rguid1, ppv);
          ((void (__fastcall *)(IShellFolder *))v20->lpVtbl->Release)(v20);
LABEL_11:
          if ( v15 >= 0 )
            return (unsigned int)v15;
          v10 = a3;
        }
      }
      else if ( IsEqualGUID(rguid1, &IID_IDataObject) )
      {
        v16 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(CLibrariesFolderBase *))(*(_QWORD *)this + 80LL))(this);
        v14 = SHCreateDataObject(v16, a4, apidl, 0LL, rguid1, ppv);
        goto LABEL_10;
      }
    }
    v9 = a7;
  }
  if ( a2 )
    return ((unsigned int (__fastcall *)(struct IShellFolder *, HWND, _QWORD, LPCITEMIDLIST *, const struct _GUID *, unsigned int *, void **))a2->lpVtbl->GetUIObjectOf)(
             a2,
             v10,
             a4,
             apidl,
             rguid1,
             v9,
             ppv);
  else
    return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, HWND, _QWORD, LPCITEMIDLIST *, const struct _GUID *, unsigned int *, void **))(*(_QWORD *)this + 144LL))(
                           this,
                           v10,
                           a4,
                           apidl,
                           rguid1,
                           v9,
                           ppv);
}
