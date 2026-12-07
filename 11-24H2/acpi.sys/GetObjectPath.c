/*
 * XREFs of GetObjectPath
 * Callers:
 *     ACPIAmliBuildObjectPathname
 *     AcpiDiagTraceDeviceReset
 *     ACPIGet
 *     ACPIInterruptDispatchEventDpc
 *     Acquire
 *     AMLIAsyncEvalObject
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPackageElement
 *     AMLIFindNameSpaceObject
 *     AMLIGetNameSpaceObjectPath
 *     AsyncEvalObject
 *     CreateNativeNameSpaceObject
 *     DebugNotify
 *     DebugRunMethod
 *     DumpObject
 *     GetFieldUnitRegionObj
 *     NestAsyncEvalObject
 *     ProcessEvalObj
 *     Release
 *     ResetSignal
 *     RunMethodCallBack
 *     Simulator_NotifyNamespaceCollision
 *     SyncEvalObject
 *     Wait
 * Callees:
 *     GetObjectPathNoLock
 */

_BYTE *__fastcall GetObjectPath(__int64 a1)
{
  KIRQL v2; // bl
  _BYTE *ObjectPathNoLock; // rdi

  v2 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  ObjectPathNoLock = GetObjectPathNoLock(a1);
  ExReleaseSpinLockShared(&ACPINamespaceLock, v2);
  return ObjectPathNoLock;
}
