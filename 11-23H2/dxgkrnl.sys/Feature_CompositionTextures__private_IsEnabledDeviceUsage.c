/*
 * XREFs of Feature_CompositionTextures__private_IsEnabledDeviceUsage
 * Callers:
 *     ?CompleteFlipManagerToken@CTokenManager@@IEAAXPEAUFlipManagerTokenObject@@PEA_N@Z
 *     ?ConsumerDwmApplyUpdate@CFlipManager@@AEAAXPEAUFlipManagerTokenObject@@PEAVCCompositionFrame@@PEAPEAVCFlipPresentUpdate@@@Z
 *     ?ConsumerDwmProcessUpdateTokens@CFlipManager@@QEAAJPEAVCFlipPresentUpdate@@PEAVCFlipManagerToken@@PEAU_LIST_ENTRY@@@Z
 *     ?CreatePresentUpdateForProducer@CFlipManager@@QEAAJ_N_K0PEAVCFlipPropertySet@@PEAPEAVCFlipPresentUpdate@@PEAPEAUFlipManagerTokenIFlipInfo@@@Z
 *     ?CreateUpdateTokens@CContentResourceState@@QEAAJPEAVCEndpointResourceStateManager@@PEAVCFlipPropertySet@@_NAEAU_LIST_ENTRY@@@Z
 *     ?FlipManagerCreateProducerTokenInitInfo@@YAJPEAX_N_KIPEAUFlipPropertyItem@@PEAUFlipManagerTokenInitInfo@@@Z
 *     ?Initialize@CFlipManagerToken@@IEAAJAEAUFlipManagerTokenInitInfo@@@Z
 * Callees:
 *     Feature_CompositionTextures__private_IsEnabledFallback
 */

__int64 Feature_CompositionTextures__private_IsEnabledDeviceUsage()
{
  if ( (Feature_CompositionTextures__private_featureState & 0x10) != 0 )
  {
    return Feature_CompositionTextures__private_featureState & 1;
  }
  else
  {
    return Feature_CompositionTextures__private_IsEnabledFallback(
             (unsigned int)Feature_CompositionTextures__private_featureState,
             3);
  }
}
