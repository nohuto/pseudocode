/*
 * XREFs of ?GetIidCount@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180151948
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIActionExecutionBroker@Actions@ApplicationModel@Windows@@VCImmersiveShellComponentWithGITSite@@@123@PEAKPEAPEAU_GUID@@@Z @ 0x1801504F0 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIAc.c)
 * Callees:
 *     ?GetIidCount@?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@VCImmersiveShellComponent@@@WRL@Microsoft@@IEAAKXZ @ 0x18014CAC4 (-GetIidCount@-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithGITSite@@VCImme.c)
 */

__int64 Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::ApplicationModel::Actions::IActionExecutionBroker,IWeakReferenceSource,CImmersiveShellComponentWithGITSite>::GetIidCount()
{
  return (unsigned int)Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithGITSite,CImmersiveShellComponent>::GetIidCount()
       + 2;
}
