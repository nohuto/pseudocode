/*
 * XREFs of ?OnGetUIObjectOf@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Create_ContextMenuRenameVerbWithInvokeMask
 *     IsEqualGUID
 */

__int64 __fastcall CCommonPlaceFolder::OnGetUIObjectOf(
        CCommonPlaceFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        unsigned int a4,
        const struct _ITEMID_CHILD *const *a5,
        struct _GUID *a6,
        void **a7)
{
  int v9; // ebx
  __int64 v10; // r11
  __int64 v11; // rdx
  struct IUnknown *v13; // [rsp+40h] [rbp-148h]
  WCHAR v14[64]; // [rsp+50h] [rbp-138h] BYREF
  WCHAR Buffer[64]; // [rsp+D0h] [rbp-B8h] BYREF

  *a7 = 0LL;
  v9 = -2147467263;
  if ( IsEqualGUID(a6, &IID_IContextMenu) )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, HWND, _QWORD))(*(_QWORD *)v10 + 80LL))(v10, a3, a4);
    if ( v9 >= 0 )
    {
      if ( LoadStringW(g_hinst, 0x95B0u, Buffer, 64) && LoadStringW(g_hinst, 0x95B1u, v14, 64) )
      {
        v9 = Create_ContextMenuRenameVerbWithInvokeMask(
               v13,
               v11,
               Buffer,
               v14,
               (int)&GUID_000214e4_0000_0000_c000_000000000046,
               (__int64)a6,
               a7);
      }
      else
      {
        v9 = -2147467259;
      }
      ((void (__fastcall *)())v13->lpVtbl->Release)();
    }
  }
  return (unsigned int)v9;
}
