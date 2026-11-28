/*
 * XREFs of ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z @ 0x18050B664
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18050A824 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CreatePropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18050A37C (-_CreatePropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID.c)
 *     ?s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEAUIPropertyStore@@PEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x18050B818 (-s_CreateInstance@CDelegatePropStoreFactory@@SAJPEAUIPropertyStoreFactory@@PEAUIShellFolder@@PEA.c)
 */

__int64 __fastcall CLibrariesFolderBase::_WrapPropertyStore(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        const struct _GUID *a4,
        char a5,
        const struct _GUID *riid,
        void **ppv)
{
  __int64 v10; // rax
  CLibrariesFolderBase *v11; // rcx
  const struct _GUID *v12; // r9
  struct IShellFolder *v13; // rdx
  int PropertyStore; // ebx
  struct IShellItem *v15; // r9
  __int64 v16; // rax
  IUnknown *punk; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+38h] [rbp-18h] BYREF

  *ppv = 0LL;
  v10 = *(_QWORD *)&IID_IPropertyStoreFactory.Data1 - *(_QWORD *)&riid->Data1;
  if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *(_QWORD *)&riid->Data1 )
    v10 = *(_QWORD *)IID_IPropertyStoreFactory.Data4 - *(_QWORD *)riid->Data4;
  if ( v10 )
  {
    v16 = *(_QWORD *)&IID_IPropertyStore.Data1 - *(_QWORD *)&riid->Data1;
    if ( *(_QWORD *)&IID_IPropertyStore.Data1 == *(_QWORD *)&riid->Data1 )
      v16 = *(_QWORD *)IID_IPropertyStore.Data4 - *(_QWORD *)riid->Data4;
    if ( v16 || (a5 & 3) != 0 || (int)CLibrariesFolderBase::_CreatePropertyStore(this, a2, a3, a4, (void **)&punk) < 0 )
      return (unsigned int)(**(unsigned __int64 (__fastcall ***)(const struct _GUID *, const struct _GUID *, void **))&a4->Data1)(
                             a4,
                             riid,
                             ppv);
    prgpunkStores[0] = punk;
    prgpunkStores[1] = (IUnknown *)a4;
    PropertyStore = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, riid, ppv);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  else
  {
    if ( (**(int (__fastcall ***)(const struct _GUID *, GUID *, IUnknown **))&a4->Data1)(
           a4,
           &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
           &punk) < 0 )
      return (unsigned int)(**(unsigned __int64 (__fastcall ***)(const struct _GUID *, const struct _GUID *, void **))&a4->Data1)(
                             a4,
                             riid,
                             ppv);
    PropertyStore = CLibrariesFolderBase::_CreatePropertyStore(v11, a2, a3, v12, (void **)prgpunkStores);
    if ( PropertyStore >= 0 )
    {
      PropertyStore = CDelegatePropStoreFactory::s_CreateInstance(
                        punk,
                        v13,
                        (struct IPropertyStore *)prgpunkStores[0],
                        v15,
                        riid,
                        ppv);
      ((void (__fastcall *)(IUnknown *))prgpunkStores[0]->lpVtbl->Release)(prgpunkStores[0]);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( PropertyStore < 0 )
    return (unsigned int)(**(unsigned __int64 (__fastcall ***)(const struct _GUID *, const struct _GUID *, void **))&a4->Data1)(
                           a4,
                           riid,
                           ppv);
  return (unsigned int)PropertyStore;
}
