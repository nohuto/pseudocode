/*
 * XREFs of ?IUnknown_SetCriticalSection@@YAJPEAUICriticalSection@@PEAUIUnknown@@@Z
 * Callers:
 *     ?InsertItem@CItemStore@@UEAAJPEAUIChildId@@W4ITEM_FLAGS@@PEAUIPropertyStore@@PEAUtagITEMKEY@@@Z
 *     ?SetItemPropertyStore@CItemStore@@UEAAJW4SET_PROPERTY_STORE_TYPE@@PEBUtagITEMKEY@@PEAUIPropertyStore@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IUnknown_SetCriticalSection(struct ICriticalSection *a1, struct IUnknown *a2)
{
  int v2; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( a2 )
  {
    v2 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_8a9d90ad_db71_404d_b21c_ea9cea7c5fb3,
           &v5);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, struct ICriticalSection *))(*(_QWORD *)v5 + 24LL))(v5, a1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v2;
}
