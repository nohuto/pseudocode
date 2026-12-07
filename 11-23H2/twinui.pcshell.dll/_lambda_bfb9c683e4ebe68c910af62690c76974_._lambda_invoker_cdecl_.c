/*
 * XREFs of _lambda_bfb9c683e4ebe68c910af62690c76974_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ?release_ref@?$com_ptr@VSnapFlyoutHost@@@winrt@@AEAAXXZ
 *     ?XamlExplorerHostThreadProc@SnapFlyoutHost@@AEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_bfb9c683e4ebe68c910af62690c76974_::_lambda_invoker_cdecl_(
        volatile signed __int64 *lpThreadParameter)
{
  volatile signed __int64 *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  winrt::com_ptr<SnapFlyoutHost>::release_ref(&v3);
  winrt::com_ptr<SnapFlyoutHost>::release_ref(&v3);
  v3 = lpThreadParameter;
  LODWORD(lpThreadParameter) = SnapFlyoutHost::XamlExplorerHostThreadProc((SnapFlyoutHost *)lpThreadParameter);
  winrt::com_ptr<SnapFlyoutHost>::release_ref(&v3);
  return (unsigned int)lpThreadParameter;
}
