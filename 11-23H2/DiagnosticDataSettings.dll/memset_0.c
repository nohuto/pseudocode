/*
 * XREFs of memset_0
 * Callers:
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     __scrt_fastfail
 *     McGenControlCallbackV2
 *     TelGetRegionalSettingsValue
 *     TelIsOsInProcessorMode
 *     TelpReadOfflineSoftwareRegistryDword
 *     TelpReadOfflineSoftwareRegistryString
 *     TelpReadUsersPolicySetting
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}
