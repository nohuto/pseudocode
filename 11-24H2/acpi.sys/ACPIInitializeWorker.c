/*
 * XREFs of ACPIInitializeWorker
 * Callers:
 *     DriverEntry
 * Callees:
 *     _ACPIInternalError
 */

NTSTATUS ACPIInitializeWorker()
{
  _DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *WorkerStartContext; // rdi
  _DRIVER_PROXY_EXTENSION *v1; // rcx
  NTSTATUS v2; // ebx
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+20h] BYREF
  PVOID Object; // [rsp+98h] [rbp+28h] BYREF

  memset(&ObjectAttributes.Length + 1, 0, 44);
  ThreadHandle = 0LL;
  KeInitializeSpinLock(&ACPIWorkerQueueSpinLock);
  ACPIWorkItem.Parameter = 0LL;
  ACPIWorkItem.WorkerRoutine = (void (__fastcall *)(void *))ACPIDeviceWorkerThread;
  ACPIWorkItem.List.Flink = 0LL;
  qword_140089B48 = (__int64)&ACPIDeviceWorkQueue;
  ACPIDeviceWorkQueue = (__int64)&ACPIDeviceWorkQueue;
  KeInitializeEvent(&ACPIProcessWorkQueueEvent, NotificationEvent, 0);
  KeInitializeEvent(&ACPITerminateEvent, NotificationEvent, 0);
  qword_140089B38 = (__int64)&ACPIWorkQueue;
  ACPIWorkQueue = (__int64)&ACPIWorkQueue;
  ObjectAttributes.Length = 48;
  if ( AcpiDriverProxyExtension )
  {
    WorkerStartContext = (_DRIVER_PROXY_HOTSWAP_WORKER_ROUTINE_START_CONTEXT *)ExAllocatePool2(
                                                                                 POOL_FLAG_NON_PAGED,
                                                                                 0x40uLL,
                                                                                 'SpcA');
    if ( !WorkerStartContext )
    {
      ACPIInternalError(0xE0071uLL);
    }
    v1 = AcpiDriverProxyExtension;
    WorkerStartContext->WorkerRoutine = (PDRIVER_PROXY_HOTSWAP_WORKER_ROUTINE)ACPIWorkerThreadWorker;
    WorkerStartContext->Events[0] = &ACPIProcessWorkQueueEvent;
    WorkerStartContext[1].WorkerRoutine = (PDRIVER_PROXY_HOTSWAP_WORKER_ROUTINE)&ACPITerminateEvent;
    WorkerStartContext->EventCount = 2;
    *(_QWORD *)&WorkerStartContext->WaitType = 1LL;
    WorkerStartContext->WaitMode = 0;
    v2 = IoDriverProxyCreateHotSwappableWorkerThread(
           v1,
           &ThreadHandle,
           0x1FFFFFu,
           &ObjectAttributes,
           0LL,
           0LL,
           WorkerStartContext);
    ExFreePoolWithTag(WorkerStartContext, 0);
    if ( v2 )
    {
      ACPIInternalError(0xE008EuLL);
    }
  }
  else if ( PsCreateSystemThread(
              &ThreadHandle,
              0x1FFFFFu,
              &ObjectAttributes,
              0LL,
              0LL,
              (PKSTART_ROUTINE)ACPIWorkerThread,
              0LL) )
  {
    ACPIInternalError(0xE00A0uLL);
  }
  Object = 0LL;
  if ( ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL) )
  {
    ACPIInternalError(0xE00ADuLL);
  }
  return ZwClose(ThreadHandle);
}
