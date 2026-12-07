/*
 * XREFs of ?_GetPropVariantForItem@CPublishedItemsFolder@@AEAAJPEAUIShellItem@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?_CreateItemPropertyStore@CPublishedItemsFolder@@AEAAJPEAUIPublishedItemDescription@@PEAPEAUIPropertyStore@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPublishedItemsFolder::_GetPropVariantForItem(
        CPublishedItemsFolder *this,
        struct IShellItem *a2,
        struct tagPROPVARIANT *a3)
{
  int inited; // edi
  IStream *v5; // rbx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  inited = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_00000109_0000_0000_c000_000000000046,
             &v7);
  if ( inited >= 0 )
  {
    v5 = SHCreateMemStream(0LL, 0);
    if ( v5 )
    {
      inited = (*(__int64 (__fastcall **)(__int64, IStream *, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, v5, 0LL);
      if ( inited >= 0 )
      {
        IStream_Reset(v5);
        inited = InitPropVariantFromStreamAsBlob((__int64)v5, (__int64)a3);
      }
      ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
    }
    else
    {
      inited = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)inited;
}
