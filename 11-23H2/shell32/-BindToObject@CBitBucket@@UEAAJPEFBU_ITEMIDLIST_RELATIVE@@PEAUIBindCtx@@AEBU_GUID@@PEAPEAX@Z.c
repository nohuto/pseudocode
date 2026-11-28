/*
 * XREFs of ?BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18040BD00
 * Callers:
 *     ?BindToStorage@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18040BED0 (-BindToStorage@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180026AE8 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1801C029A (-_FolderFromIDList@CBitBucket@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18040FF5C (-s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEA.c)
 */

__int64 __fastcall CBitBucket::BindToObject(
        CBitBucket *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **ppv)
{
  HRESULT v9; // ebx
  const GUID *v10; // r9
  const GUID *v11; // r9
  bool v12; // zf
  __int64 v13; // rax
  const struct _GUID *v14; // r8
  void *v16; // [rsp+30h] [rbp-30h] BYREF
  void *v17; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *v18; // [rsp+40h] [rbp-20h] BYREF
  IUnknown *prgpunkStores[2]; // [rsp+48h] [rbp-18h] BYREF

  v9 = -2147467259;
  *ppv = 0LL;
  if ( (unsigned int)ILIsChild(a2) )
  {
    v9 = -2147467263;
    if ( !IsEqualGUID(v10, &IID_ITransferMediumItem) && !IsEqualGUID(v11, &IID_IPropertyStoreFactory) )
    {
      v9 = CBitBucket::_FolderFromIDList(
             (CBitBucket *)((char *)this - 8),
             a2,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &v16);
      if ( v9 >= 0 )
      {
        v12 = IsEqualGUID(a4, &IID_IPropertyStore) == 0;
        v13 = *(_QWORD *)v16;
        if ( v12 )
        {
          v9 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, const struct _GUID *, void **))(v13 + 40))(
                 v16,
                 a2,
                 a3,
                 a4,
                 ppv);
        }
        else
        {
          v9 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, GUID *, IUnknown **))(v13 + 40))(
                 v16,
                 a2,
                 a3,
                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                 &v18);
          if ( v9 >= 0 )
          {
            v9 = CBitBucketPropertyStore::s_CreateInstance((CBitBucket *)((char *)this - 8), a2, v14, &v17);
            if ( v9 >= 0 )
            {
              prgpunkStores[0] = (IUnknown *)v17;
              prgpunkStores[1] = v18;
              v9 = PSCreateMultiplexPropertyStore(prgpunkStores, 2u, a4, ppv);
              (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
            }
            ((void (__fastcall *)(IUnknown *))v18->lpVtbl->Release)(v18);
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
      }
    }
  }
  return (unsigned int)v9;
}
