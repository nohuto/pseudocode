/*
 * XREFs of ?_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18038F860
 * Callers:
 *     ?_OnRestoreAll@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18038F910 (-_OnRestoreAll@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x18021320C (-IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z @ 0x1802B757C (-SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z.c)
 */

__int64 __fastcall CBitBucketViewCB::_OnRestore(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HWND hWnd; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    return SHInvokeCommandOnSelection((struct IUnknown *)a1[5].lpVtbl, a2, 2u, (__int64)"undelete");
  hWnd = 0LL;
  IUnknown_GetParentWindow((struct IUnknown *)a1[5].lpVtbl, &hWnd);
  if ( ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x4215, (LPCWSTR)0x2304, 0x10034u) != 7 )
    return SHInvokeCommandOnSelection((struct IUnknown *)a1[5].lpVtbl, a2, 2u, (__int64)"undelete");
  else
    return 0LL;
}
