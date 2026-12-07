/*
 * XREFs of ?UnLock@CInpLockGuard@@QEAAXXZ
 * Callers:
 *     ??0CInpUnlockGuardExclusive@@QEAA@AEAUCInpLockGuard@@PEAX@Z
 *     ??1CInpLockGuardExclusive@@QEAA@XZ
 *     ??1CInpLockGuardExclusiveIfNeeded@@QEAA@XZ
 *     ?ForwardInertiaFrameToManipulationThread@CTouchProcessor@@SAXPEBUCPointerInputFrame@@@Z
 *     ?GetPointerBarrelVisualization@CTouchProcessor@@QEAAHG@Z
 *     ?GetPointerCursorIdFromMsgData@CTouchProcessor@@QEAAH_KPEAK@Z
 *     ?GetPointerData@CTouchProcessor@@QEAAH_KKIPEAUtagPOINTER_INFO@@@Z
 *     ?GetPointerDataQPCTimeList@CTouchProcessor@@QEAAH_KIPEA_KPEAH@Z
 *     ?GetPointerDataTimes@CTouchProcessor@@QEAAH_KIPEAUTELEMETRY_POINTER_FRAME_TIMES@@@Z
 *     ?GetPointerDataWithHistory@CTouchProcessor@@QEAAH_KKKPEAIPEAE@Z
 *     ?GetPointerFrameDataWithHistory@CTouchProcessor@@QEAAH_KKHKPEAI1PEAE@Z
 *     ?GetPointerInfo@CTouchProcessor@@QEAAPEBUtagPOINTER_INFO@@_K@Z
 *     ?GetPointerProprietaryId@CTouchProcessor@@QEAA_NIPEAU_GUID@@@Z
 *     ?GetPointerRawDataWithHistory@CTouchProcessor@@QEAAH_KIIPEBUtagPOINTER_DEVICE_PROPERTY@@IPEAJ@Z
 *     ?GetPointerVisualization@CTouchProcessor@@QEAAHGPEAH@Z
 *     ?IsPointerMsgRedirected@CTouchProcessor@@QEAAH_KPEAH@Z
 *     ?IsPointerPrimary@CTouchProcessor@@QEAAH_K@Z
 *     ?ThreadHasPrimaryCaptureExternal@CTouchProcessor@@QEAAHQEAUtagTHREADINFO@@G@Z
 * Callees:
 *     ?isOwned@CInpLockGuard@@QEAAHXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CInpLockGuard::UnLock(PERESOURCE *this)
{
  _ERESOURCE *v2; // rcx

  if ( !(unsigned int)CInpLockGuard::isOwned(this) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 130);
  }
  v2 = *this;
  this[1] = 0LL;
  ExReleaseResourceAndLeaveCriticalRegion(v2);
}
