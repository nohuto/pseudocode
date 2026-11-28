/*
 * XREFs of Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsage @ 0x1800EAC30
 * Callers:
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledDeviceUsage()
{
  __int64 v1; // [rsp+8h] [rbp+8h]

  LODWORD(v1) = Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_featureState;
  if ( (Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_featureState & 0x10) != 0 )
    return Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_featureState & 1;
  else
    return Feature_AlwaysUseAppxExtensionForPackagedProcesses__private_IsEnabledFallback(v1, 3LL);
}
