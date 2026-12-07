/*
 * XREFs of GetObjectPath
 * Callers:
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

char *__fastcall GetObjectPath(__int64 a1)
{
  KIRQL v2; // bl
  char *ObjectPathNoLock; // rdi

  v2 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  ObjectPathNoLock = GetObjectPathNoLock(a1);
  ExReleaseSpinLockShared(&ACPINamespaceLock, v2);
  return ObjectPathNoLock;
}
