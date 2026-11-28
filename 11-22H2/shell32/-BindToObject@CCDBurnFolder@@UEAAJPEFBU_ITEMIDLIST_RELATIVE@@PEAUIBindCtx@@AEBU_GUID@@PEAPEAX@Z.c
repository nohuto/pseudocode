/*
 * XREFs of ?BindToObject@CCDBurnFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18044D040
 * Callers:
 *     ?BindToObject@CCDBurnFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180175110 (-BindToObject@CCDBurnFolder@@WBA@EAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180023018 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18044E5E0 (-s_CreateInstance@CCDBurnFolderPropertyStoreFactory@@SAJPEAVCCDBurnFolder@@PEAUIBindCtx@@PEFBU_I.c)
 *     ?BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180454410 (-BindToObject@CMergedFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCDBurnFolder::BindToObject(
        CCDBurnFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  const GUID *v7; // r9
  const struct _ITEMIDLIST_RELATIVE *v8; // r10
  CMergedFolder *v9; // r11
  const struct _ITEMID_CHILD *v10; // r10
  struct CCDBurnFolder *v11; // r11
  int v12; // ebx
  int v13; // eax
  struct CCDBurnFolder *v14; // r11
  CMergedFolder *v15; // rcx
  void **v18; // [rsp+20h] [rbp-38h]
  void *v19; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  if ( !(unsigned int)ILIsChild(a2) )
  {
    v18 = a5;
    v15 = v9;
    return (unsigned int)CMergedFolder::BindToObject(v15, v8, a3, v7, v18);
  }
  if ( !IsEqualGUID(v7, &IID_IPropertyStore) )
  {
    v13 = IsEqualGUID(a4, &IID_IPropertyStoreFactory);
    v18 = a5;
    v15 = v14;
    if ( v13 )
      return (unsigned int)CCDBurnFolderPropertyStoreFactory::s_CreateInstance(v14, a3, v8, v7, a5);
    return (unsigned int)CMergedFolder::BindToObject(v15, v8, a3, v7, v18);
  }
  v12 = CCDBurnFolderPropertyStoreFactory::s_CreateInstance(
          v11,
          a3,
          v10,
          &GUID_bc110b6d_57e8_4148_a9c6_91015ab2f3a5,
          &v19);
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, const struct _GUID *, void **))(*(_QWORD *)v19 + 24LL))(
            v19,
            0LL,
            0LL,
            a4,
            a5);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)v12;
}
