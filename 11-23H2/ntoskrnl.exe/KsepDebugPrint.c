/*
 * XREFs of KsepDebugPrint
 * Callers:
 *     KseAddHardwareId
 *     KseDriverLoadImage
 *     KseDriverScopeInitialize
 *     KseDriverUnloadImage
 *     KseInitialize
 *     KseKPSOHookDriverTargeted
 *     KsepApplyShimsToDriver
 *     KsepDeletePatchSdb
 *     KsepEngineGetShimsFromRegistry
 *     KsepEngineReadFlags
 *     KsepGetShimCallbacksForDriver
 *     KsepGetShimsForDriver
 *     KsepMatchInitBiosInfo
 *     KsepMatchInitMachineInfo
 *     KsepResolveApplicableShimsForDriver
 *     KsepSdbBootInitialize
 *     KsepSdbMapToMemory
 *     KsepShimDatabaseTime
 *     KseQueryDeviceData
 *     KseRegisterShimEx
 *     KseShimDatabaseBootInitialize
 *     KseShimDriverIoCallbacks
 *     KseUnregisterShim
 *     KseVersionLieInitialize
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

__int64 KsepDebugPrint(__int64 a1, const char *a2, ...)
{
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  return vDbgPrintExWithPrefixInternal(&Src, 0x65u, 0, a2, va, 1);
}
