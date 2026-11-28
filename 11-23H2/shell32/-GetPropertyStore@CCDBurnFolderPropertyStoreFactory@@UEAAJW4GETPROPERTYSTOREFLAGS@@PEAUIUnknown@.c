/*
 * XREFs of ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18044CEA0
 * Callers:
 *     ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x18044CFE0 (-GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROP.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18044DCF8 (-s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUI.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStoreFactory::GetPropertyStore(
        CCDBurnFolderPropertyStoreFactory *this,
        unsigned int a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **ppv)
{
  char v7; // r14
  HRESULT v8; // ebx
  IUnknown *v10; // [rsp+30h] [rbp-58h] BYREF
  void *v11; // [rsp+38h] [rbp-50h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+40h] [rbp-48h] BYREF

  v7 = a2;
  *ppv = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct IUnknown *, GUID *, IUnknown **))(**((_QWORD **)this + 4) + 24LL))(
         *((_QWORD *)this + 4),
         a2,
         a3,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &v10);
  if ( v8 >= 0 )
  {
    if ( (v7 & 2) != 0 )
    {
      v8 = ((__int64 (__fastcall *)(IUnknown *, const struct _GUID *, void **))v10->lpVtbl->QueryInterface)(
             v10,
             a4,
             ppv);
    }
    else
    {
      v8 = CCDBurnFolderPropertyStore::s_CreateInstance(
             *((struct CCDBurnFolder **)this + 3),
             *((const struct _ITEMID_CHILD **)this + 2),
             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
             &v11);
      if ( v8 >= 0 )
      {
        prgpunkStores[0] = (IUnknown *)v11;
        prgpunkStores[1] = v10;
        v8 = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, a4, ppv);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
  }
  return (unsigned int)v8;
}
