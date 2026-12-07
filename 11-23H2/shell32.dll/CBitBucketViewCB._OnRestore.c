/*
 * XREFs of ?_OnRestore@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     ?_OnRestoreAll@CBitBucketViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID53375151@@@details@wil@@QEAA_NXZ
 *     ?IUnknown_GetParentWindow@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z
 *     __security_check_cookie
 *     MessageBoxHelper::ShellMessageBoxTextScaled___5
 */

__int64 __fastcall CBitBucketViewCB::_OnRestore(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  struct IUnknown **v3; // rbx
  __int64 v5; // rcx
  int v6; // eax
  HWND hWnd; // [rsp+30h] [rbp-18h] BYREF

  v3 = (struct IUnknown **)&a1[6];
  if ( a2 )
  {
    return SHInvokeCommandOnSelection(*v3, a2, 2, (__int64)"undelete");
  }
  hWnd = 0LL;
  IUnknown_GetParentWindow(*v3, &hWnd);
  v6 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID53375151>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID53375151>::GetImpl'::`2'::impl)
     ? MessageBoxHelper::ShellMessageBoxTextScaled___5(v5, hWnd, (const WCHAR *)0x4215)
     : ShellMessageBoxW(g_hinst, hWnd, (LPCWSTR)0x4215, (LPCWSTR)0x2304, 0x10034u);
  if ( v6 != 7 )
  {
    return SHInvokeCommandOnSelection(*v3, a2, 2, (__int64)"undelete");
  }
  else
  {
    return 0LL;
  }
}
