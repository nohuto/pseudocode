/*
 * XREFs of ?OnGetUIObjectOf@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803636B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     Create_ContextMenuRenameVerbWithInvokeMask @ 0x18059A3B8 (Create_ContextMenuRenameVerbWithInvokeMask.c)
 */

__int64 __fastcall CCommonPlaceFolder::OnGetUIObjectOf(
        CCommonPlaceFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        unsigned int a4,
        const struct _ITEMID_CHILD *const *a5,
        const struct _GUID *a6,
        void **a7)
{
  int v7; // ebx
  __int64 v8; // rax
  struct IUnknown *v10; // [rsp+40h] [rbp-148h]
  WCHAR v11[64]; // [rsp+50h] [rbp-138h] BYREF
  WCHAR Buffer[64]; // [rsp+D0h] [rbp-B8h] BYREF

  v7 = -2147467263;
  *a7 = 0LL;
  v8 = *(_QWORD *)&a6->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a6->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v8 = *(_QWORD *)a6->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v8 )
  {
    v7 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, _QWORD, const struct _ITEMID_CHILD *const *))a2->lpVtbl->GetUIObjectOf)(
           a2,
           a3,
           a4,
           a5);
    if ( v7 >= 0 )
    {
      if ( LoadStringW(g_hinst, 0x95B0u, Buffer, 64) && LoadStringW(g_hinst, 0x95B1u, v11, 64) )
        v7 = Create_ContextMenuRenameVerbWithInvokeMask(
               v10,
               (int)&GUID_000214e4_0000_0000_c000_000000000046,
               (__int64)a6,
               (__int64)a7);
      else
        v7 = -2147467259;
      ((void (__fastcall *)())v10->lpVtbl->Release)();
    }
  }
  return (unsigned int)v7;
}
