/*
 * XREFs of Feature_2386273595__private_IsEnabledDeviceUsage @ 0x1C000DB78
 * Callers:
 *     GetFunctionMsOs20VendorRevision @ 0x1C000E680 (GetFunctionMsOs20VendorRevision.c)
 *     GetNextMsOs20Descriptor @ 0x1C0012E6C (GetNextMsOs20Descriptor.c)
 *     GetMsOs20DescriptorSet @ 0x1C00289F8 (GetMsOs20DescriptorSet.c)
 *     FreeParentFDOResources @ 0x1C002B9AC (FreeParentFDOResources.c)
 *     GetFunctionMsOs20CompatibleIDs @ 0x1C002C968 (GetFunctionMsOs20CompatibleIDs.c)
 *     GetFunctionMsOs20FunctionSubset @ 0x1C002CA54 (GetFunctionMsOs20FunctionSubset.c)
 *     InstallMsOs20RegistryValues @ 0x1C002CD74 (InstallMsOs20RegistryValues.c)
 * Callees:
 *     Feature_2386273595__private_IsEnabledFallback @ 0x1C000DBB0 (Feature_2386273595__private_IsEnabledFallback.c)
 */

__int64 Feature_2386273595__private_IsEnabledDeviceUsage()
{
  if ( (Feature_2386273595__private_featureState & 0x10) != 0 )
    return Feature_2386273595__private_featureState & 1;
  else
    return Feature_2386273595__private_IsEnabledFallback((unsigned int)Feature_2386273595__private_featureState, 3LL);
}
