/*
 * XREFs of ?QueryObject@CPublishedItemsFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180433060
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     IPropertyStore_SetBool @ 0x18064A004 (IPropertyStore_SetBool.c)
 */

__int64 __fastcall CPublishedItemsFolder::QueryObject(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  if ( IsEqualGUID(&OID_OverridePropStore, a2) )
  {
    v6 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
    if ( v6 >= 0 )
    {
      v6 = IPropertyStore_SetBool(ppv, &PKEY_IsPinnedToNameSpaceTree, 0LL);
      if ( v6 >= 0 )
        v6 = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))ppv)(ppv, a3, a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)v6;
}
