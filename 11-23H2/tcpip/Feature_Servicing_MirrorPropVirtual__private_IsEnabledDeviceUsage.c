/*
 * XREFs of Feature_Servicing_MirrorPropVirtual__private_IsEnabledDeviceUsage @ 0x1C00D3F14
 * Callers:
 *     IppIpsBatchL2ForwardNbls @ 0x1C0196A8C (IppIpsBatchL2ForwardNbls.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C0197F50 (IppIpsPrepareNblForL2Forward.c)
 * Callees:
 *     Feature_Servicing_MirrorPropVirtual__private_IsEnabledFallback @ 0x1C00D3F4C (Feature_Servicing_MirrorPropVirtual__private_IsEnabledFallback.c)
 */

__int64 Feature_Servicing_MirrorPropVirtual__private_IsEnabledDeviceUsage()
{
  if ( (Feature_Servicing_MirrorPropVirtual__private_featureState & 0x10) != 0 )
    return Feature_Servicing_MirrorPropVirtual__private_featureState & 1;
  else
    return Feature_Servicing_MirrorPropVirtual__private_IsEnabledFallback(
             (unsigned int)Feature_Servicing_MirrorPropVirtual__private_featureState,
             3LL);
}
