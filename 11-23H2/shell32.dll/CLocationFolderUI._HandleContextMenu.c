/*
 * XREFs of ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?GetUIObjectOf@CLocationFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ?_GetDataObject@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CLocationContextMenu_Create
 *     Create_ContextMenuReplaceVerbs
 *     SHCreateDefaultContextMenu
 *     SHCreateItemWithParent
 */

__int64 __fastcall CLocationFolderUI::_HandleContextMenu(
        CLocationFolderUI *this,
        HWND a2,
        unsigned int a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *a5,
        void **a6)
{
  int DataObject; // ebx
  __int64 v10; // r8
  DEFCONTEXTMENU *p_pdcm; // rbx
  IShellFolder v12; // rax
  int v13; // r14d
  HWND v14; // rdx
  void **ppvItem; // [rsp+20h] [rbp-E0h]
  void **ppvItema; // [rsp+20h] [rbp-E0h]
  struct IUnknown *v18; // [rsp+30h] [rbp-D0h] BYREF
  struct IDataObject *v19; // [rsp+38h] [rbp-C8h] BYREF
  struct IContextMenu *v20; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v21; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+58h] [rbp-A8h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v24[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v25; // [rsp+C0h] [rbp-40h]
  const wchar_t *v26; // [rsp+C8h] [rbp-38h]
  const wchar_t *v27; // [rsp+D0h] [rbp-30h]
  int v28; // [rsp+D8h] [rbp-28h]
  const WCHAR *v29; // [rsp+E0h] [rbp-20h]
  const WCHAR *v30; // [rsp+E8h] [rbp-18h]
  int v31; // [rsp+F0h] [rbp-10h]

  pdcm.hwnd = a2;
  pdcm.psf = (IShellFolder *)this;
  pdcm.pcmcb = 0LL;
  pdcm.pidlFolder = 0LL;
  pdcm.punkAssociationInfo = 0LL;
  pdcm.cKeys = 0;
  pdcm.aKeys = 0LL;
  pdcm.cidl = 1;
  pdcm.apidl = a4;
  DataObject = SHCreateDefaultContextMenu(&pdcm, &GUID_000214e4_0000_0000_c000_000000000046, (void **)v21.Data4);
  if ( DataObject >= 0 )
  {
    DataObject = SHCreateItemWithParent(
                   0LL,
                   (IShellFolder *)this,
                   *a4,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)&v21);
    if ( DataObject >= 0 )
    {
      DataObject = CLocationContextMenu_Create(
                     *((struct IShellItem **)this + 3),
                     *(struct IShellItem **)&v21.Data1,
                     v10,
                     &v20);
      if ( DataObject >= 0 )
      {
        LODWORD(pdcm.pidlFolder) = 0;
        pdcm.psf = (IShellFolder *)L"cut";
        *(_QWORD *)&pdcm.cidl = L"cut";
        v26 = L"cut";
        p_pdcm = &pdcm;
        v27 = L"cut";
        v29 = L"rename";
        v30 = L"rename";
        v12.lpVtbl = *(struct IShellFolderVtbl **)this;
        v25 = 0;
        v13 = 2;
        pdcm.hwnd = (HWND)L"delete";
        pdcm.pcmcb = (IContextMenuCB *)L"delete";
        LODWORD(pdcm.apidl) = 1;
        v24[0] = L"delete";
        v24[1] = L"delete";
        v28 = 1;
        v31 = 1;
        v22 = 16;
        if ( ((int (__fastcall *)(CLocationFolderUI *, _QWORD, LPCITEMIDLIST *, int *))v12.lpVtbl->GetAttributesOf)(
               this,
               a3,
               a4,
               &v22) >= 0
          && (v22 & 0x10) == 0 )
        {
          p_pdcm = (DEFCONTEXTMENU *)v24;
          v13 = 3;
        }
        DataObject = Create_ContextMenuReplaceVerbs(
                       *(struct IContextMenu **)v21.Data4,
                       v20,
                       (const struct REPLACEVERB *)p_pdcm,
                       v13,
                       (__int64)ppvItem,
                       &v18);
        if ( DataObject >= 0 )
        {
          DataObject = CLocationFolderUI::_GetDataObject(
                         (struct _ITEMIDLIST_ABSOLUTE **)this,
                         v14,
                         a3,
                         (struct _ITEMIDLIST_RELATIVE **)a4,
                         (const struct _GUID *)ppvItema,
                         (void **)&v19);
          if ( DataObject >= 0 )
          {
            IShellExtInit_Initialize(v18, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 2), v19, 0LL);
            DataObject = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v18->lpVtbl->QueryInterface)(
                           v18,
                           a5,
                           a6);
            ((void (__fastcall *)(struct IDataObject *))v19->lpVtbl->Release)(v19);
          }
          ((void (__fastcall *)(struct IUnknown *))v18->lpVtbl->Release)(v18);
        }
        ((void (__fastcall *)(struct IContextMenu *))v20->lpVtbl->Release)(v20);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v21.Data1 + 16LL))(*(_QWORD *)&v21.Data1);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v21.Data4 + 16LL))(*(_QWORD *)v21.Data4);
  }
  return (unsigned int)DataObject;
}
