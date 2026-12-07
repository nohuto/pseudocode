/*
 * XREFs of rimApcIoUnregisterPlugPlayNotificationExWorker
 * Callers:
 *     rimNormalApcIoUnregisterPlugPlayNotificationEx
 *     rimRundownApcIoUnregisterPlugPlayNotificationEx
 * Callees:
 *     ??0ApiSetEditionCrit@@QEAA@H@Z
 *     ??1ApiSetEditionCrit@@QEAA@XZ
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimHandlePnpWaitersOnOwnedDevices
 *     RIMLockExclusive
 */

LONG_PTR __fastcall rimApcIoUnregisterPlugPlayNotificationExWorker(char *a1)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  char v5; // [rsp+48h] [rbp+10h] BYREF

  v1 = *((_QWORD *)a1 + 11);
  v3 = *((unsigned int *)a1 + 24);
  RIMLockExclusive((PULONG_PTR)(v1 + 104));
  rimHandlePnpWaitersOnOwnedDevices(v1, v3);
  *(_QWORD *)(v1 + 112) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v1 + 104), 0);
  KeLeaveCriticalRegion();
  IoUnregisterPlugPlayNotificationEx(*(PVOID *)(v1 + 8 * v3 + 224));
  ApiSetEditionCrit::ApiSetEditionCrit((ApiSetEditionCrit *)&v5, 1);
  if ( !*(_QWORD *)(v1 + 8 * v3 + 224) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1674);
  }
  *(_QWORD *)(v1 + 8 * v3 + 224) = 0LL;
  *(_DWORD *)(v1 + 4 * v3 + 296) = 0;
  if ( *(_BYTE *)(v1 + 80) || *(_BYTE *)(v1 + 81) )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, a1);
    *(_QWORD *)(v1 + 8 * v3 + 312) = 0LL;
  }
  ApiSetEditionCrit::~ApiSetEditionCrit((ApiSetEditionCrit *)&v5);
  return ObfDereferenceObject((PVOID)v1);
}
