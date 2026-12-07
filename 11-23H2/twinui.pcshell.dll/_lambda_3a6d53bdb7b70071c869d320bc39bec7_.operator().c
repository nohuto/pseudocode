/*
 * XREFs of _lambda_3a6d53bdb7b70071c869d320bc39bec7_::operator()
 * Callers:
 *     ?ShowWindowArrangementView@TabletModeViewManager@@AEAAJPEAUIApplicationView@@PEAUIAppLayout@@PEAUtagRECT@@PEAUtagPOINT@@2W4SHOW_WINDOW_ARRANGEMENT_VIEW_MODE@@W4SHOW_WINDOW_ARRANGEMENT_VIEW_SOURCE@@PEAUITabletModeInputSource@@@Z
 *     wil::details::ScopeExitFn__lambda_3a6d53bdb7b70071c869d320bc39bec7___::_ScopeExitFn__lambda_3a6d53bdb7b70071c869d320bc39bec7___
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

HRESULT __fastcall lambda_3a6d53bdb7b70071c869d320bc39bec7_::operator()(IUnknown ***a1)
{
  IUnknown *v2; // rcx

  v2 = (*a1)[19];
  if ( v2 )
  {
    ((void (__fastcall *)(IUnknown *))v2->lpVtbl[2].AddRef)(v2);
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)*a1 + 19);
  }
  return IUnknown_SetSite(*a1[1], 0LL);
}
