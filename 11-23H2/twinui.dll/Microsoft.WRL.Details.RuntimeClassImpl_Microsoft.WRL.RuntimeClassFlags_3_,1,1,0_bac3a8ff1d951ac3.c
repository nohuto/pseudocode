/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CActionExecutionBroker@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,CImmersiveShellComponentWithGITSite>::QueryInterface(
        __int64 a1,
        struct _GUID *a2,
        void **a3)
{
  return CActionExecutionBroker::QueryInterface((CActionExecutionBroker *)(a1 - 56), a2, a3);
}
