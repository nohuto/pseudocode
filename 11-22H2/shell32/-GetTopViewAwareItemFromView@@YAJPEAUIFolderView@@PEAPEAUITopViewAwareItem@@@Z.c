/*
 * XREFs of ?GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z @ 0x18039E27C
 * Callers:
 *     ?GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z @ 0x18039E32C (-GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z.c)
 *     ?Invoke@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18039E450 (-Invoke@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x18039FD20 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetTopViewAwareItemFromView(struct IFolderView *a1, struct ITopViewAwareItem **a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = ((__int64 (__fastcall *)(struct IFolderView *, GUID *, __int64 *))a1->lpVtbl->GetFolder)(
         a1,
         &GUID_000214e6_0000_0000_c000_000000000046,
         &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, struct ITopViewAwareItem **))(*(_QWORD *)v5 + 64LL))(
           v5,
           0LL,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
