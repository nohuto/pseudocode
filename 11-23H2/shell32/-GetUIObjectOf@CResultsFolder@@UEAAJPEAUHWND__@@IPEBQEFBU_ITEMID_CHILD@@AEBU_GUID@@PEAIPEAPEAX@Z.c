/*
 * XREFs of ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804BE1C0
 * Callers:
 *     <none>
 * Callees:
 *     AssocCreateForClasses @ 0x18000A910 (AssocCreateForClasses.c)
 *     SHGetUIObjectOfItem @ 0x1800127E4 (SHGetUIObjectOfItem.c)
 *     SHCreateDefaultContextMenu @ 0x18006B5E0 (SHCreateDefaultContextMenu.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateFileDataObject @ 0x180356810 (SHCreateFileDataObject.c)
 *     ?QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804BF1B0 (-QueryItemFolderInterface@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z @ 0x1804BF754 (-ResultsWrapIContextMenus@@YAJPEAUIDataObject@@PEAUIContextMenu@@1AEBU_GUID@@PEAPEAX@Z.c)
 *     WrapInfotip @ 0x18065092C (WrapInfotip.c)
 */

__int64 __fastcall CResultsFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        const struct _ITEMID_CHILD **a4,
        struct _GUID *rguid1,
        unsigned int *a6,
        void **a7)
{
  int v11; // ebx
  struct IContextMenu *v12; // rdi
  HWND v13; // r15
  struct IContextMenu v14; // rax
  void *v15; // rcx
  struct IDataObjectVtbl *lpVtbl; // rax
  struct IDataObject *v17; // rax
  struct IDataObject *v18; // rdi
  void *ppv; // [rsp+40h] [rbp-91h] BYREF
  void *v21; // [rsp+48h] [rbp-89h] BYREF
  struct IDataObject *v22; // [rsp+50h] [rbp-81h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+60h] [rbp-71h] BYREF
  ASSOCIATIONELEMENT rgClasses; // [rsp+B0h] [rbp-21h] BYREF

  ppv = a2;
  v11 = -2147024809;
  *a7 = 0LL;
  if ( a3 == 1 )
  {
    if ( (*(_BYTE *)(this + 64) & 2) == 0 || !IsEqualGUID(rguid1, &IID_IDropTarget) )
    {
      v11 = CResultsFolder::QueryItemFolderInterface(
              (CResultsFolder *)(this + 32),
              *a4,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v21);
      if ( v11 >= 0 )
      {
        v11 = SHGetUIObjectOfItem((__int64 *)v21, (__int64)*a4, (__int64)a2, rguid1, (__int64)a7);
        if ( v11 >= 0 )
        {
          if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
          {
            v12 = (struct IContextMenu *)*a7;
            v13 = (HWND)ppv;
            pdcm.psf = (IShellFolder *)v21;
            rgClasses.pszClass = L"Results";
            *a7 = 0LL;
            pdcm.hwnd = v13;
            pdcm.pcmcb = 0LL;
            pdcm.pidlFolder = 0LL;
            pdcm.cidl = 1;
            pdcm.apidl = (LPCITEMIDLIST *)a4;
            pdcm.punkAssociationInfo = 0LL;
            pdcm.cKeys = 0;
            pdcm.aKeys = 0LL;
            rgClasses.ac = ASSOCCLASS_FOLDER|ASSOCCLASS_PROGID_STR;
            rgClasses.hkClass = 0LL;
            v11 = AssocCreateForClasses(
                    &rgClasses,
                    1u,
                    &GUID_00000000_0000_0000_c000_000000000046,
                    (void **)&pdcm.punkAssociationInfo);
            if ( v11 >= 0 )
            {
              v11 = SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, &ppv);
              if ( v11 >= 0 )
              {
                v11 = (*(__int64 (__fastcall **)(void *, HWND, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, struct IDataObject **))(*(_QWORD *)v21 + 80LL))(
                        v21,
                        v13,
                        1LL,
                        a4,
                        &GUID_0000010e_0000_0000_c000_000000000046,
                        0LL,
                        &v22);
                if ( v11 >= 0 )
                {
                  v11 = ResultsWrapIContextMenus(v22, v12, (struct IContextMenu *)ppv, rguid1, a7);
                  ((void (__fastcall *)(struct IDataObject *))v22->lpVtbl->Release)(v22);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
              }
              ((void (__fastcall *)(IUnknown *))pdcm.punkAssociationInfo->lpVtbl->Release)(pdcm.punkAssociationInfo);
            }
            v14.lpVtbl = v12->lpVtbl;
            v15 = v12;
            goto LABEL_17;
          }
          if ( !IsEqualGUID(rguid1, &IID_IQueryAssociations) )
          {
            if ( IsEqualGUID(rguid1, &IID_IQueryInfo) )
              WrapInfotip(this & -(__int64)(this != 32), *a4, &PKEY_ItemPathDisplayNarrow, *a7);
            goto LABEL_20;
          }
          if ( (**(int (__fastcall ***)(_QWORD, GUID *, void **))*a7)(
                 *a7,
                 &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
                 &ppv) >= 0 )
          {
            (*(void (__fastcall **)(void *, GUID *, const wchar_t *))(*(_QWORD *)ppv + 88LL))(
              ppv,
              &CLSID_AssocProgidElement,
              L"Results");
            v15 = ppv;
            v14.lpVtbl = *(struct IContextMenuVtbl **)ppv;
LABEL_17:
            ((void (__fastcall *)(void *))v14.lpVtbl->Release)(v15);
          }
        }
LABEL_20:
        lpVtbl = *(struct IDataObjectVtbl **)v21;
LABEL_21:
        ((void (*)(void))lpVtbl->Release)();
      }
    }
  }
  else
  {
    if ( a3 <= 1 )
      return (unsigned int)v11;
    if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
    {
      v17 = (struct IDataObject *)operator new(0x20uLL);
      v22 = v17;
      v18 = v17;
      if ( !v17 )
        return (unsigned int)-2147024882;
      v17[2].lpVtbl = 0LL;
      v17->lpVtbl = (struct IDataObjectVtbl *)&CResultsMenuCB::`vftable'{for `IContextMenuCB'};
      v17[1].lpVtbl = (struct IDataObjectVtbl *)&CResultsMenuCB::`vftable'{for `CObjectWithSite'};
      LODWORD(v17[3].lpVtbl) = 1;
      pdcm.hwnd = (HWND)ppv;
      pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 72);
      pdcm.punkAssociationInfo = 0LL;
      pdcm.cKeys = 0;
      pdcm.aKeys = 0LL;
      pdcm.pcmcb = (IContextMenuCB *)v17;
      pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
      pdcm.cidl = a3;
      pdcm.apidl = (LPCITEMIDLIST *)a4;
      v11 = SHCreateDefaultContextMenu(&pdcm, rguid1, a7);
      lpVtbl = v18->lpVtbl;
      goto LABEL_21;
    }
    if ( IsEqualGUID(rguid1, &IID_IDataObject) )
      return (unsigned int)SHCreateFileDataObject(
                             *(struct _ITEMIDLIST_ABSOLUTE **)(this + 72),
                             a3,
                             a4,
                             0LL,
                             (CFSIDLData **)a7);
  }
  return (unsigned int)v11;
}
