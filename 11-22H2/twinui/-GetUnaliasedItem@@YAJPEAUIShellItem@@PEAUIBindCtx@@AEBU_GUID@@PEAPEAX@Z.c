/*
 * XREFs of ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803216CC
 * Callers:
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x180334A18 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z @ 0x1803212C4 (-GetParsingBindCtxFromItem@@YAJPEAUIShellItem@@HPEAPEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall GetUnaliasedItem(struct IShellItem *a1, struct IBindCtx *a2, const struct _GUID *a3, void **a4)
{
  int ParsingBindCtxFromItem; // ebx
  PCWSTR pszPath[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+70h] [rbp+28h] BYREF
  void *ppv; // [rsp+78h] [rbp+30h] BYREF
  const struct _GUID *v11; // [rsp+80h] [rbp+38h] BYREF
  IBindCtx *pbc; // [rsp+88h] [rbp+40h] BYREF

  v11 = a3;
  ppv = a2;
  *a4 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_SFObject,
         &GUID_7d903fca_d6f9_4810_8332_946c0177e247,
         &v9) < 0 )
    goto LABEL_18;
  ParsingBindCtxFromItem = (*(__int64 (__fastcall **)(__int64, const struct _GUID **))(*(_QWORD *)v9 + 32LL))(v9, &v11);
  if ( ParsingBindCtxFromItem >= 0 )
  {
    ParsingBindCtxFromItem = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v11->Data1)(
                               v11,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               a4);
    (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v11->Data1 + 16LL))(v11);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( ParsingBindCtxFromItem < 0 )
  {
LABEL_18:
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, PCWSTR *))a1->lpVtbl->GetDisplayName)(
           a1,
           2147844096LL,
           pszPath) < 0 )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a4);
    ParsingBindCtxFromItem = GetParsingBindCtxFromItem(a1, 1LL, &pbc);
    if ( ParsingBindCtxFromItem >= 0 )
    {
      ParsingBindCtxFromItem = SHCreateItemFromParsingName(
                                 pszPath[0],
                                 pbc,
                                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                 &ppv);
      if ( ParsingBindCtxFromItem >= 0 )
      {
        if ( (*(unsigned int (__fastcall **)(void *, struct IShellItem *, __int64, const struct _GUID **))(*(_QWORD *)ppv + 56LL))(
               ppv,
               a1,
               0x10000000LL,
               &v11) )
        {
          ParsingBindCtxFromItem = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
                                     ppv,
                                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                     a4);
        }
        else
        {
          ParsingBindCtxFromItem = -2147467259;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IBindCtx *))pbc->Release)(pbc);
    }
    CoTaskMemFree((LPVOID)pszPath[0]);
    if ( ParsingBindCtxFromItem < 0 )
      return ((unsigned int (__fastcall *)(struct IShellItem *, GUID *, void **))a1->lpVtbl->QueryInterface)(
               a1,
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               a4);
  }
  return (unsigned int)ParsingBindCtxFromItem;
}
