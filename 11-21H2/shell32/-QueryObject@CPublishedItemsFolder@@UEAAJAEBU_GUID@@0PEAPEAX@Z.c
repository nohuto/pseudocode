/*
 * XREFs of ?QueryObject@CPublishedItemsFolder@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803B2380
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     IPropertyStore_SetBool @ 0x18059E9A0 (IPropertyStore_SetBool.c)
 */

__int64 __fastcall CPublishedItemsFolder::QueryObject(
        CPublishedItemsFolder *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v6; // ebx
  __int64 v7; // rax
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  v7 = *(_QWORD *)&OID_OverridePropStore.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&OID_OverridePropStore.Data1 == *(_QWORD *)&a2->Data1 )
    v7 = *(_QWORD *)OID_OverridePropStore.Data4 - *(_QWORD *)a2->Data4;
  if ( !v7 )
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
