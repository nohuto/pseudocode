/*
 * XREFs of ?GetIids@CActionExecutionBroker@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x180151400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CActionExecutionBroker::GetIids(__int64 this, unsigned int *a2, GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>>(
           this,
           a2,
           a3);
}
