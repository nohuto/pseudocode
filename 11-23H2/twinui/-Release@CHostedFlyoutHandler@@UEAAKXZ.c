/*
 * XREFs of ?Release@CHostedFlyoutHandler@@UEAAKXZ @ 0x180155490
 * Callers:
 *     ?Release@CHostedFlyoutHandler@@W7EAAKXZ @ 0x1800D87C0 (-Release@CHostedFlyoutHandler@@W7EAAKXZ.c)
 *     ?Release@CHostedFlyoutHandler@@WBA@EAAKXZ @ 0x1800D87E0 (-Release@CHostedFlyoutHandler@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CHostedFlyoutHandler::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::Release(this);
}
