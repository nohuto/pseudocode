/*
 * XREFs of ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18057FAF0
 * Callers:
 *     ?GetUIObjectOf@CLocationFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18057F9E0 (-GetUIObjectOf@CLocationFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEA.c)
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180030B60 (SHCreateDefaultContextMenu.c)
 *     SHCreateItemWithParent @ 0x18008C720 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180229CF8 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ?_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18057FA38 (-_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CLocationContextMenu_Create @ 0x180585904 (CLocationContextMenu_Create.c)
 *     Create_ContextMenuReplaceVerbs @ 0x18059A488 (Create_ContextMenuReplaceVerbs.c)
 */

__int64 __fastcall CLocationFolderUI::_HandleContextMenu(
        CLocationFolderUI *this,
        HWND a2,
        unsigned int a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *a5,
        void **a6)
{
  HRESULT ContextMenuReplaceVerbs; // ebx
  DEFCONTEXTMENU *p_pdcm; // rbx
  IShellFolder v11; // rax
  unsigned int v12; // r14d
  HWND v13; // rdx
  void **ppvItem; // [rsp+20h] [rbp-E0h]
  struct IUnknown *v16; // [rsp+30h] [rbp-D0h]
  struct IDataObject *v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h]
  struct _GUID v19; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+58h] [rbp-A8h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v22[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v23; // [rsp+C0h] [rbp-40h]
  const wchar_t *v24; // [rsp+C8h] [rbp-38h]
  const wchar_t *v25; // [rsp+D0h] [rbp-30h]
  int v26; // [rsp+D8h] [rbp-28h]
  const WCHAR *v27; // [rsp+E0h] [rbp-20h]
  const WCHAR *v28; // [rsp+E8h] [rbp-18h]
  int v29; // [rsp+F0h] [rbp-10h]

  pdcm.hwnd = a2;
  pdcm.psf = (IShellFolder *)this;
  pdcm.pcmcb = 0LL;
  pdcm.pidlFolder = 0LL;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.cKeys = 0;
  pdcm.aKeys = 0LL;
  pdcm.cidl = 1;
  pdcm.apidl = a4;
  ContextMenuReplaceVerbs = SHCreateDefaultContextMenu(
                              &pdcm,
                              &GUID_000214e4_0000_0000_c000_000000000046,
                              (void **)v19.Data4);
  if ( ContextMenuReplaceVerbs >= 0 )
  {
    ContextMenuReplaceVerbs = SHCreateItemWithParent(
                                0LL,
                                (IShellFolder *)this,
                                *a4,
                                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                (void **)&v19);
    if ( ContextMenuReplaceVerbs >= 0 )
    {
      ContextMenuReplaceVerbs = CLocationContextMenu_Create(
                                  *((struct IShellItem **)this + 3),
                                  *(struct IShellItem **)&v19.Data1);
      if ( ContextMenuReplaceVerbs >= 0 )
      {
        LODWORD(pdcm.pidlFolder) = 0;
        pdcm.psf = (IShellFolder *)L"cut";
        *(_QWORD *)&pdcm.cidl = L"cut";
        v24 = L"cut";
        p_pdcm = &pdcm;
        v25 = L"cut";
        v27 = L"rename";
        v28 = L"rename";
        v11.lpVtbl = *(struct IShellFolderVtbl **)this;
        v23 = 0;
        v12 = 2;
        pdcm.hwnd = (HWND)L"delete";
        pdcm.pcmcb = (IContextMenuCB *)L"delete";
        LODWORD(pdcm.apidl) = 1;
        v22[0] = L"delete";
        v22[1] = L"delete";
        v26 = 1;
        v29 = 1;
        v20 = 16;
        if ( ((int (__fastcall *)(CLocationFolderUI *, _QWORD, LPCITEMIDLIST *, int *))v11.lpVtbl->GetAttributesOf)(
               this,
               a3,
               a4,
               &v20) >= 0
          && (v20 & 0x10) == 0 )
        {
          p_pdcm = (DEFCONTEXTMENU *)v22;
          v12 = 3;
        }
        ContextMenuReplaceVerbs = Create_ContextMenuReplaceVerbs(*(_QWORD *)v19.Data4, v18, p_pdcm, v12);
        if ( ContextMenuReplaceVerbs >= 0 )
        {
          ContextMenuReplaceVerbs = CLocationFolderUI::_GetDataObject(
                                      (struct _ITEMIDLIST_ABSOLUTE **)this,
                                      v13,
                                      a3,
                                      (struct _ITEMIDLIST_RELATIVE **)a4,
                                      (const struct _GUID *)ppvItem,
                                      (void **)&v17);
          if ( ContextMenuReplaceVerbs >= 0 )
          {
            IShellExtInit_Initialize(v16, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 2), v17, 0LL);
            ContextMenuReplaceVerbs = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v16->lpVtbl->QueryInterface)(
                                        v16,
                                        a5,
                                        a6);
            ((void (__fastcall *)(struct IDataObject *))v17->lpVtbl->Release)(v17);
          }
          ((void (__fastcall *)())v16->lpVtbl->Release)();
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v19.Data1 + 16LL))(*(_QWORD *)&v19.Data1);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v19.Data4 + 16LL))(*(_QWORD *)v19.Data4);
  }
  return (unsigned int)ContextMenuReplaceVerbs;
}
