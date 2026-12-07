/*
 * XREFs of OSInitializeCallbacks
 * Callers:
 *     ACPIInitializeAMLI
 * Callees:
 *     ACPIGetCmosInterface
 *     AMLIRegEventHandler
 *     RegisterOperationRegionHandler
 */

__int64 OSInitializeCallbacks()
{
  unsigned int *v1; // [rsp+40h] [rbp+8h] BYREF

  AMLIRegEventHandler(0x13u, 0LL, ACPITableUnload, 0LL);
  AMLIRegEventHandler(0x12u, 0LL, ACPITableLoad, 0LL);
  AMLIRegEventHandler(0xBu, 0LL, ACPITableNotifyFreeObject, 0LL);
  AMLIRegEventHandler(0xDu, 0LL, ACPIMapNamedTable, 0LL);
  AMLIRegEventHandler(0xEu, 0LL, ACPIGetTableVersion, 0LL);
  AMLIRegEventHandler(2u, 0LL, NotifyHandler, 0LL);
  AMLIRegEventHandler(5u, 0LL, GlobalLockEventHandler, 0LL);
  AMLIRegEventHandler(0xAu, 0LL, OSNotifyCreate, 0LL);
  AMLIRegEventHandler(3u, 0LL, OSNotifyFatalError, 0LL);
  AMLIRegEventHandler(0xFu, 0LL, AcpiRootIsFeatureSupported, 0LL);
  AMLIRegEventHandler(0x10u, 0LL, AcpiHandleDeviceFirmwareLock, 0LL);
  AMLIRegEventHandler(0x11u, 0LL, ACPIQueryDeviceLockMutexSupport, 0LL);
  AMLIRegEventHandler(0x14u, 0LL, AcpiNativeMethodEvalRequestHandler, 0LL);
  RegisterOperationRegionHandler(0LL, 1, 0xBu, (__int64)PrmOpregionHandler, 0LL, &v1);
  RegisterOperationRegionHandler(0LL, 2, 2u, (__int64)PciConfigSpaceHandler, 0LL, &v1);
  RegisterOperationRegionHandler(0LL, 2, 5u, (__int64)CmosConfigSpaceHandler, 0LL, &v1);
  RegisterOperationRegionHandler(0LL, 1, 7u, (__int64)IpmiOpRegionHandler, 0LL, &v1);
  return ACPIGetCmosInterface();
}
