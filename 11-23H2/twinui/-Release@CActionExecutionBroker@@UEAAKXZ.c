/*
 * XREFs of ?Release@CActionExecutionBroker@@UEAAKXZ @ 0x180151670
 * Callers:
 *     ?Release@CActionExecutionBroker@@W7EAAKXZ @ 0x1800D8080 (-Release@CActionExecutionBroker@@W7EAAKXZ.c)
 *     ?Release@CActionExecutionBroker@@WBA@EAAKXZ @ 0x1800D80A0 (-Release@CActionExecutionBroker@@WBA@EAAKXZ.c)
 *     ?Release@CActionExecutionBroker@@WDI@EAAKXZ @ 0x1800D80C0 (-Release@CActionExecutionBroker@@WDI@EAAKXZ.c)
 *     ?Release@CActionExecutionBroker@@WEA@EAAKXZ @ 0x1800D80E0 (-Release@CActionExecutionBroker@@WEA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CActionExecutionBroker::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>::Release(this);
}
