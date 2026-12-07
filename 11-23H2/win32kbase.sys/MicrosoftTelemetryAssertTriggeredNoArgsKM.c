/*
 * XREFs of MicrosoftTelemetryAssertTriggeredNoArgsKM
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@AEAVDCOBJ@@@Z
 *     ??0DCMEMOBJ@@QEAA@PEAUHDEV__@@KHH@Z
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEAG22PEAXPEAUtagREMOTETYPEONENODE@@PEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?Protect@ThreadRestrictNewHandlesRegion@@SA_NPEAU_W32THREAD@@PEAX@Z
 *     DrvUpdateGraphicsDeviceList
 *     ImpAcquireLock
 *     ImpAllocate
 *     ImpCleanupLock
 *     ImpCleanupWork
 *     ImpCompleteRpc
 *     ImpInitializeLock
 *     ImpInitializeWork
 *     ImpQueueCharacter
 *     ImpReleaseLock
 *     ImpRpcAsyncInit
 *     ImpRpcAsyncResponseHandler
 *     ImpRpcAsyncUnInit
 *     ImpRpcConnect
 *     ImpRpcDisconnect
 *     ImpRpcQueryEnabledStateAsync
 *     ImpRpcSendString
 *     ImpShutdownWorker
 *     ImpWaitForWorkerShutdown
 *     ImpWorkerRoutine
 *     ImSessionStart
 *     ImSessionStop
 *     xxxRemoteConnect
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void MicrosoftTelemetryAssertTriggeredNoArgsKM()
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0, 0LL, -1, -1, 0LL);
}
