/*
 * XREFs of ?InitializeEventHandles@CKernelSensorThread@@QEAAJPEAX0@Z
 * Callers:
 *     UserKSTInitialize
 * Callees:
 *     ConvertUserToKernelEventHandle
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

__int64 __fastcall CKernelSensorThread::InitializeEventHandles(CKernelSensorThread *this, void *a2, void *a3)
{
  __int64 v3; // rsi
  int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-48h] BYREF

  v3 = gpKernelSensorThread;
  RIMLockExclusive((PULONG_PTR)(gpKernelSensorThread + 8LL));
  v6 = ConvertUserToKernelEventHandle(a2, (HANDLE *)(v3 + 56));
  if ( v6 < 0 )
  {
    goto LABEL_7;
  }
  v6 = ConvertUserToKernelEventHandle(a3, (HANDLE *)(v3 + 64));
  if ( v6 < 0 )
  {
    goto LABEL_7;
  }
  v8 = SGDGetUserSessionState(v7);
  v6 = ObOpenObjectByPointer(
         *(PVOID *)(v8 + 16824),
         0x200u,
         0LL,
         0x1F0003u,
         (POBJECT_TYPE)ExEventObjectType,
         0,
         (PHANDLE)(v3 + 72));
  if ( v6 < 0
    || (v6 = ObOpenObjectByPointer(
               gpevtSynthesizedContainerMouseInput,
               0x200u,
               0LL,
               0x1F0003u,
               (POBJECT_TYPE)ExEventObjectType,
               0,
               (PHANDLE)(v3 + 80)),
        v6 < 0)
    || (*(_QWORD *)&ObjectAttributes.Length = 48LL,
        *(_QWORD *)&ObjectAttributes.Attributes = 512LL,
        ObjectAttributes.RootDirectory = 0LL,
        ObjectAttributes.ObjectName = 0LL,
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
        v6 = ZwCreateTimer((PHANDLE)(v3 + 88), 0x1F0003u, &ObjectAttributes, SynchronizationTimer),
        v6 < 0) )
  {
LABEL_7:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 368);
  }
  *(_QWORD *)(v3 + 16) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v3 + 8), 0);
  KeLeaveCriticalRegion();
  return (unsigned int)v6;
}
