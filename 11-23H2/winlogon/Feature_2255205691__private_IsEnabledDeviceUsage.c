/*
 * XREFs of Feature_2255205691__private_IsEnabledDeviceUsage @ 0x14005706C
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x140033F74 (WlSecureDesktopiShutdown.c)
 *     WlSecureDesktopiGenericRequest @ 0x1400AA010 (WlSecureDesktopiGenericRequest.c)
 *     WlSecureDesktopiReferencePendingRequest @ 0x1400AA158 (WlSecureDesktopiReferencePendingRequest.c)
 * Callees:
 *     <none>
 */

__int64 Feature_2255205691__private_IsEnabledDeviceUsage()
{
  __int64 v1; // [rsp+8h] [rbp+8h]

  LODWORD(v1) = Feature_2255205691__private_featureState;
  if ( (Feature_2255205691__private_featureState & 0x10) != 0 )
    return Feature_2255205691__private_featureState & 1;
  else
    return Feature_2255205691__private_IsEnabledFallback(v1, 3LL);
}
