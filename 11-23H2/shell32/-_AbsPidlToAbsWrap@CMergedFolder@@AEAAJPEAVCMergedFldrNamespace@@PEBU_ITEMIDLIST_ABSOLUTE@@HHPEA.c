/*
 * XREFs of ?_AbsPidlToAbsWrap@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@PEBU_ITEMIDLIST_ABSOLUTE@@HHPEAHPEAPEAU3@@Z @ 0x180456B8C
 * Callers:
 *     ?TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z @ 0x1804565C0 (-TranslateIDs@CMergedFolder@@UEAAJPEAJPEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU2@2022@Z.c)
 *     ?_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUTE@@PEAJPEAPEAU3@3@Z @ 0x180458E5C (-_TransformSingleNotify@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@HHHPEBU_ITEMIDLIST_ABSOLUT.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180026AE8 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DisplayNameOfW @ 0x180026B20 (DisplayNameOfW.c)
 *     _ILIsParent @ 0x180057BD0 (_ILIsParent.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x18005CBB4 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     ILGetNext @ 0x180068420 (ILGetNext.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180090690 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILFindLastID @ 0x1800933B0 (ILFindLastID.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800CC558 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D1C70 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z @ 0x1801C4704 (-SHCreateSkipBindCtx@@YAJPEAUIUnknown@@PEAPEAUIBindCtx@@@Z.c)
 *     ?SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z @ 0x1801C490A (-SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z.c)
 *     ?_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801C499E (-_AddAllOtherNameSpacesIfNeeded@CMergedFolder@@IEAAXPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z @ 0x180457AB4 (-_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_C.c)
 */

__int64 __fastcall CMergedFolder::_AbsPidlToAbsWrap(
        CMergedFolder *this,
        struct CMergedFldrNamespace *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        int a5,
        int *a6,
        struct _ITEMIDLIST_ABSOLUTE **a7)
{
  struct _ITEMIDLIST_ABSOLUTE **v7; // r13
  CMergedFolder *v9; // rbx
  const ITEMIDLIST *v10; // rcx
  const struct _ITEMIDLIST_RELATIVE *v11; // r15
  struct IUnknown *v12; // rcx
  int v13; // esi
  int v14; // r12d
  ITEMIDLIST *v15; // r14
  const ITEMIDLIST *v16; // rcx
  void *v17; // r13
  BOOL v18; // eax
  struct IShellFolder *v19; // rbx
  struct IShellFolder2 *v20; // rdi
  HRESULT (__stdcall *BindToObject)(IShellFolder2 *, LPCITEMIDLIST, IBindCtx *, const IID *const, void **); // rbx
  LPITEMIDLIST ID; // rax
  LPITEMIDLIST v23; // rax
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+48h] [rbp-B8h]
  struct _ITEMIDLIST_ABSOLUTE **v27; // [rsp+50h] [rbp-B0h]
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  int *v29; // [rsp+60h] [rbp-A0h]
  struct _ITEMIDLIST_ABSOLUTE *v30; // [rsp+68h] [rbp-98h]
  CMergedFolder *v31; // [rsp+70h] [rbp-90h]
  struct IShellFolder2 *v32; // [rsp+78h] [rbp-88h] BYREF
  struct IShellFolder *v33; // [rsp+80h] [rbp-80h] BYREF
  struct IBindCtx *v34; // [rsp+88h] [rbp-78h] BYREF
  struct _ITEMIDLIST_RELATIVE *v35[2]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v36[264]; // [rsp+A0h] [rbp-60h] BYREF

  v7 = a7;
  pidl = 0LL;
  v9 = this;
  v31 = this;
  *a6 = 0;
  v10 = (const ITEMIDLIST *)*((_QWORD *)a2 + 3);
  v26 = a4;
  v30 = a3;
  v29 = a6;
  v27 = a7;
  v11 = (const struct _ITEMIDLIST_RELATIVE *)ILIsParent(v10, a3, 0);
  v13 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)v9 + 11), (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v13 < 0 || (v13 = SHCreateSkipBindCtx(v12, &v34), v13 < 0) )
  {
    v15 = (ITEMIDLIST *)pidl;
LABEL_31:
    CoTaskMemFree(v15);
    *v7 = 0LL;
    return (unsigned int)v13;
  }
  v32 = (struct IShellFolder2 *)v9;
  (*(void (__fastcall **)(CMergedFolder *))(*(_QWORD *)v9 + 8LL))(v9);
  v33 = *(struct IShellFolder **)a2;
  ((void (__fastcall *)(struct IShellFolder *))v33->lpVtbl->AddRef)(v33);
  v14 = 0;
  if ( (unsigned int)ILIsEmpty(v11) )
    *a6 = 1;
  v15 = (ITEMIDLIST *)pidl;
  do
  {
    if ( v14 < 0 )
      break;
    if ( (unsigned int)ILIsEmpty(v11) )
      break;
    v13 = SHILCloneFirst(v16, (struct _ITEMID_CHILD **)&pv);
    if ( v13 < 0 )
      break;
    v17 = pv;
    v13 = DisplayNameOfW((__int64)v33, (const ITEMIDLIST *)pv, 32769LL, v36, 0x104u);
    if ( v13 >= 0 )
    {
      v18 = !(unsigned int)ILIsChild(v11) || a5;
      v13 = CMergedFolder::_ForceParseDisplayName((CMergedFolder *)v32, v30, v36, v26, v18, v29, v35);
      if ( v13 >= 0 )
      {
        CMergedFolder::_AddAllOtherNameSpacesIfNeeded(v9, v35);
        v13 = _ILCombineAndFree(v15, (ITEMIDLIST *)v35[0], (struct _ITEMIDLIST_RELATIVE **)&pidl);
        if ( v13 < 0 )
        {
          v15 = (ITEMIDLIST *)pidl;
        }
        else
        {
          v19 = v33;
          v33 = 0LL;
          v14 = ((__int64 (__fastcall *)(struct IShellFolder *, void *, struct IBindCtx *, GUID *, struct IShellFolder **))v19->lpVtbl->BindToObject)(
                  v19,
                  v17,
                  v34,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &v33);
          if ( v14 >= 0 )
            SetWrapper(v33, v32);
          ((void (__fastcall *)(struct IShellFolder *))v19->lpVtbl->Release)(v19);
          v15 = (ITEMIDLIST *)pidl;
          if ( v14 >= 0 )
          {
            v20 = v32;
            v32 = 0LL;
            BindToObject = v20->lpVtbl->BindToObject;
            ID = ILFindLastID(pidl);
            v14 = ((__int64 (__fastcall *)(struct IShellFolder2 *, LPITEMIDLIST, struct IBindCtx *, GUID *, struct IShellFolder2 **))BindToObject)(
                    v20,
                    ID,
                    v34,
                    &CLSID_MergedFolder,
                    &v32);
            ((void (__fastcall *)(struct IShellFolder2 *))v20->lpVtbl->Release)(v20);
          }
          v23 = ILGetNext((LPCITEMIDLIST)v11);
          v9 = v31;
          v11 = (const struct _ITEMIDLIST_RELATIVE *)v23;
        }
      }
    }
    CoTaskMemFree(v17);
  }
  while ( v13 >= 0 );
  if ( v32 )
    ((void (__fastcall *)(struct IShellFolder2 *))v32->lpVtbl->Release)(v32);
  if ( v33 )
    ((void (__fastcall *)(struct IShellFolder *))v33->lpVtbl->Release)(v33);
  ((void (__fastcall *)(struct IBindCtx *))v34->lpVtbl->Release)(v34);
  if ( v13 < 0 )
  {
    v7 = v27;
    goto LABEL_31;
  }
  *v27 = (struct _ITEMIDLIST_ABSOLUTE *)v15;
  return (unsigned int)v13;
}
