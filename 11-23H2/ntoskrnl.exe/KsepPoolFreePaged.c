/*
 * XREFs of KsepPoolFreePaged
 * Callers:
 *     KseAddHardwareId
 *     KseDriverUnloadImage
 *     KsepCacheDeviceFree
 *     KsepCacheDeviceInsertData
 *     KsepCacheInitialize
 *     KsepCacheUninitialize
 *     KsepDbFreeDriverShims
 *     KsepDbGetShimInfo
 *     KsepDbQueryRegistryDeviceDataList
 *     KsepEngineGetShimsFromRegistry
 *     KsepGetLoadedModulesList
 *     KsepRegistryEnumValue
 *     KsepRegistryQueryKeyInformation
 *     KsepRegistryQuerySZ
 *     KsepRegistryQueryValue
 *     KsepResolveApplicableShimsForDriver
 *     KsepSdbBootInitialize
 *     KsepSdbBootRelease
 *     KsepStringFree
 *     KsepStringSplitMultiString
 *     KseRegisterShimEx
 *     KseUnregisterShim
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall KsepPoolFreePaged(void *a1)
{
  if ( a1 )
  {
    ExFreePoolWithTag(a1, 'aESK');
    _InterlockedIncrement(&dword_140C40804);
  }
}
