/*
 * XREFs of ?BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18038AE50
 * Callers:
 *     ?BindToStorage@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18038B040 (-BindToStorage@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180043528 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18038EE88 (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180390048 (-s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 */

__int64 __fastcall CBitBucket::BindToObject(
        CBitBucket *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **ppv)
{
  HRESULT v9; // ebx
  _QWORD *v10; // r9
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  bool v14; // zf
  __int64 v15; // rax
  const struct _GUID *v16; // r8
  void *v18; // [rsp+30h] [rbp-30h] BYREF
  void *v19; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *v20; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+48h] [rbp-18h] BYREF

  v9 = -2147467259;
  *ppv = 0LL;
  if ( (unsigned int)ILIsChild(a2) )
  {
    v9 = -2147467263;
    v11 = *v10 - *(_QWORD *)&IID_ITransferMediumItem.Data1;
    if ( *v10 == *(_QWORD *)&IID_ITransferMediumItem.Data1 )
      v11 = v10[1] - *(_QWORD *)IID_ITransferMediumItem.Data4;
    if ( v11 )
    {
      v12 = *v10 - *(_QWORD *)&IID_IPropertyStoreFactory.Data1;
      if ( *v10 == *(_QWORD *)&IID_IPropertyStoreFactory.Data1 )
        v12 = v10[1] - *(_QWORD *)IID_IPropertyStoreFactory.Data4;
      if ( v12 )
      {
        v9 = CBitBucket::_FolderFromIDList(
               (CBitBucket *)((char *)this - 8),
               a2,
               &GUID_000214e6_0000_0000_c000_000000000046,
               &v18);
        if ( v9 >= 0 )
        {
          v13 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IPropertyStore.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IPropertyStore.Data1 )
            v13 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IPropertyStore.Data4;
          v14 = v13 == 0;
          v15 = *(_QWORD *)v18;
          if ( v14 )
          {
            v9 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, GUID *, IUnknown **))(v15 + 40))(
                   v18,
                   a2,
                   a3,
                   &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                   &v20);
            if ( v9 >= 0 )
            {
              v9 = CBitBucketPropertyStore::s_CreateInstance((CBitBucket *)((char *)this - 8), a2, v16, &v19);
              if ( v9 >= 0 )
              {
                prgpunkStores[0] = (IUnknown *)v19;
                prgpunkStores[1] = v20;
                v9 = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, a4, ppv);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
              }
              ((void (__fastcall *)(IUnknown *))v20->lpVtbl->Release)(v20);
            }
          }
          else
          {
            v9 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(v15 + 40))(
                   v18,
                   a2,
                   a3,
                   a4,
                   ppv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
        }
      }
    }
  }
  return (unsigned int)v9;
}
