/*
 * XREFs of Feature_Servicing_MirrorPropVirtual__private_IsEnabledDeviceUsage @ 0x1C00D3474
 * Callers:
 *     IppIpsBatchL2ForwardNbls @ 0x1C0195D2C (IppIpsBatchL2ForwardNbls.c)
 *     IppIpsPrepareNblForL2Forward @ 0x1C01971F0 (IppIpsPrepareNblForL2Forward.c)
 * Callees:
 *     Feature_Servicing_MirrorPropVirtual__private_IsEnabledFallback @ 0x1C00D34AC (Feature_Servicing_MirrorPropVirtual__private_IsEnabledFallback.c)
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
