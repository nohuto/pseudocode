/*
 * XREFs of RIMFreeHidTLCInfo
 * Callers:
 *     RIMFreeSpecificDevWorker
 *     rimObsStartStopDeviceRead
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall RIMFreeHidTLCInfo(void ***a1)
{
  __int64 v2; // rax
  void **v3; // rcx
  void **v4; // rax
  unsigned __int64 *v5; // [rsp+48h] [rbp+10h] BYREF

  v2 = SGDGetUserSessionState(a1);
  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v5, (struct RIMLOCK *)(v2 + 288));
  if ( *((_DWORD *)a1 + 5) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 211);
  }
  if ( *((_DWORD *)a1 + 6) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 212);
  }
  if ( *((_DWORD *)a1 + 8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 213);
  }
  if ( *((_DWORD *)a1 + 9) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 214);
  }
  if ( *((_DWORD *)a1 + 10) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 215);
  }
  v3 = *a1;
  if ( (*a1)[1] != a1 || (v4 = a1[1], *v4 != a1) )
  {
    __fastfail(3u);
  }
  *v4 = v3;
  v3[1] = v4;
  if ( !*((_DWORD *)a1 + 11) )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)a1);
  }
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v5);
}
