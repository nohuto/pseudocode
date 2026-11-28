/*
 * XREFs of ?OnGetUIObjectOf@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E9A00
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     Create_ContextMenuRenameVerbWithInvokeMask @ 0x180645D24 (Create_ContextMenuRenameVerbWithInvokeMask.c)
 */

__int64 __fastcall CCommonPlaceFolder::OnGetUIObjectOf(
        CCommonPlaceFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        unsigned int a4,
        const struct _ITEMID_CHILD *const *a5,
        GUID *rguid1,
        void **a7)
{
  int v9; // ebx
  __int64 v10; // r11
  struct IUnknown *v12; // [rsp+40h] [rbp-148h]
  WCHAR v13[64]; // [rsp+50h] [rbp-138h] BYREF
  WCHAR Buffer[64]; // [rsp+D0h] [rbp-B8h] BYREF

  *a7 = 0LL;
  v9 = -2147467263;
  if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD))(*(_QWORD *)v10 + 80LL))(v10, a3, a4);
    if ( v9 >= 0 )
    {
      if ( LoadStringW(g_hinst, 0x95B0u, Buffer, 64) && LoadStringW(g_hinst, 0x95B1u, v13, 64) )
        v9 = Create_ContextMenuRenameVerbWithInvokeMask(
               v12,
               (int)&GUID_000214e4_0000_0000_c000_000000000046,
               (__int64)rguid1,
               (__int64)a7);
      else
        v9 = -2147467259;
      ((void (__fastcall *)())v12->lpVtbl->Release)();
    }
  }
  return (unsigned int)v9;
}
