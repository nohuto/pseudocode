/*
 * XREFs of ?GetViewAndTopViewKey@@YAJPEAUIUnknown@@PEAPEAUIShellView@@PEAUTOPVIEWKEY@@@Z @ 0x18039E32C
 * Callers:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803A0140 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     SaveTopViewSettings @ 0x1803A0370 (SaveTopViewSettings.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z @ 0x18039E27C (-GetTopViewAwareItemFromView@@YAJPEAUIFolderView@@PEAPEAUITopViewAwareItem@@@Z.c)
 */

__int64 __fastcall GetViewAndTopViewKey(struct IUnknown *a1, struct IShellView **a2, struct TOPVIEWKEY *a3)
{
  HRESULT TopViewAwareItemFromView; // ebx
  void *ppvOut; // [rsp+20h] [rbp-38h] BYREF
  struct ITopViewAwareItem *v8; // [rsp+28h] [rbp-30h] BYREF

  if ( a2 )
    *a2 = 0LL;
  *(_OWORD *)a3 = 0LL;
  *((_OWORD *)a3 + 1) = 0LL;
  TopViewAwareItemFromView = IUnknown_QueryService(
                               a1,
                               &IID_IFolderView,
                               &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
                               &ppvOut);
  if ( TopViewAwareItemFromView >= 0 )
  {
    TopViewAwareItemFromView = GetTopViewAwareItemFromView((struct IFolderView *)ppvOut, &v8);
    if ( TopViewAwareItemFromView >= 0 )
    {
      TopViewAwareItemFromView = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, struct TOPVIEWKEY *))(*(_QWORD *)v8 + 24LL))(
                                   v8,
                                   a3);
      if ( TopViewAwareItemFromView >= 0 && a2 )
        TopViewAwareItemFromView = (**(__int64 (__fastcall ***)(void *, GUID *, struct IShellView **))ppvOut)(
                                     ppvOut,
                                     &GUID_000214e3_0000_0000_c000_000000000046,
                                     a2);
      (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)TopViewAwareItemFromView;
}
