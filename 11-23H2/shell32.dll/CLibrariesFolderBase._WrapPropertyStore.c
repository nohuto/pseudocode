/*
 * XREFs of ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_CreatePropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEAUIPropertyStore@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CLibrariesFolderBase::_WrapPropertyStore(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        struct IUnknown *a4,
        char a5,
        struct _GUID *riid,
        void **ppv)
{
  int (__fastcall ***v10)(_QWORD, GUID *, IUnknown **); // r9
  CLibrariesFolderBase *v11; // rcx
  const struct _GUID *v12; // r9
  struct IShellFolder *v13; // rdx
  int PropertyStore; // ebx
  struct IShellItem *v15; // r9
  CLibrariesFolderBase *v16; // rcx
  const ITEMIDLIST *v17; // r8
  const struct _GUID *v18; // r9
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+38h] [rbp-18h] BYREF

  *ppv = 0LL;
  if ( IsEqualGUID(&IID_IPropertyStoreFactory, riid) )
  {
    if ( (**v10)(v10, &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5, &punk) < 0 )
    {
      return ((unsigned int (__fastcall *)(struct IUnknown *, struct _GUID *, void **))a4->lpVtbl->QueryInterface)(
               a4,
               riid,
               ppv);
    }
    PropertyStore = CLibrariesFolderBase::_CreatePropertyStore(v11, a2, a3, v12, (void **)prgpunkStores);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = CDelegatePropStoreFactory::s_CreateInstance(punk, v13, prgpunkStores[0], v15, riid, ppv);
      ((void (__fastcall *)(IUnknown *))prgpunkStores[0]->lpVtbl->Release)(prgpunkStores[0]);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  else
  {
    if ( !IsEqualGUID(&IID_IPropertyStore, riid)
      || (a5 & 3) != 0
      || (int)CLibrariesFolderBase::_CreatePropertyStore(v16, a2, v17, v18, (void **)&punk) < 0 )
    {
      return ((unsigned int (__fastcall *)(struct IUnknown *, struct _GUID *, void **))a4->lpVtbl->QueryInterface)(
               a4,
               riid,
               ppv);
    }
    prgpunkStores[0] = punk;
    prgpunkStores[1] = a4;
    PropertyStore = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, riid, ppv);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( PropertyStore < 0 )
  {
    return ((unsigned int (__fastcall *)(_QWORD, _QWORD, _QWORD))a4->lpVtbl->QueryInterface)(a4, riid, ppv);
  }
  return (unsigned int)PropertyStore;
}
