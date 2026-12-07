/*
 * XREFs of InvokeMouseCursorPositionCallout
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CallUserModeLockFree@InputExtensibilityCallout@@QEAAXPEAU_CLIENT_DEVICE_NOTIFICATION@@@Z
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall InvokeMouseCursorPositionCallout(int a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 *v8; // [rsp+28h] [rbp-D0h] BYREF
  _QWORD v9[20]; // [rsp+30h] [rbp-C8h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v8, "MouseCursorPosCallout", 0LL);
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread)
    && !CInputThreadBase::IsInputThread(gpKernelSensorThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2369);
  }
  memset(v9, 0, sizeof(v9));
  v9[0] = 0x300000000LL;
  v9[3] = a3;
  LODWORD(v9[2]) = a1;
  v9[1] = a2;
  v7 = SGDGetUserSessionState(v6);
  InputExtensibilityCallout::CallUserModeLockFree(
    *(InputExtensibilityCallout **)(v7 + 16048),
    (struct _CLIENT_DEVICE_NOTIFICATION *)v9);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v8);
}
