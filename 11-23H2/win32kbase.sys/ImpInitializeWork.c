/*
 * XREFs of ImpInitializeWork
 * Callers:
 *     ImSessionStart
 * Callees:
 *     Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage
 *     ImpAcquireLock
 *     ImpAllocate
 *     ImpCleanupLock
 *     ImpInitializeLock
 *     ImpReleaseLock
 *     ImpRpcAsyncInit
 *     ImpRpcAsyncUnInit
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ImpInitializeWork(PVOID Object, _KEVENT **a2)
{
  char v3; // r13
  char v4; // r14
  char v5; // r15
  _KEVENT *v6; // rsi
  _KEVENT *v7; // rdi
  int v8; // ebx
  NTSTATUS v9; // eax
  PVOID v10; // r12
  HANDLE v11; // rax
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-38h] BYREF
  HANDLE ThreadHandle; // [rsp+C0h] [rbp+48h] BYREF
  _KEVENT **v15; // [rsp+C8h] [rbp+50h]
  HANDLE ProcessHandle; // [rsp+D0h] [rbp+58h] BYREF
  PVOID Objecta; // [rsp+D8h] [rbp+60h] BYREF

  v15 = a2;
  *(&ImpRequestListHead + 1) = &ImpRequestListHead;
  ImpRequestListHead = &ImpRequestListHead;
  v3 = 0;
  ProcessHandle = 0LL;
  v4 = 0;
  ThreadHandle = 0LL;
  v5 = 0;
  v6 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( !Object )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v7 = (_KEVENT *)ImpAllocate(0x18uLL, 0, 1);
  if ( !v7 || (v6 = (_KEVENT *)ImpAllocate(0x18uLL, 0, 1)) == 0LL )
  {
    v8 = -1073741670;
    goto LABEL_20;
  }
  KeInitializeEvent(v7, SynchronizationEvent, 0);
  KeInitializeEvent(v6, SynchronizationEvent, 0);
  v8 = ObOpenObjectByPointer(Object, 0, 0LL, 2u, 0LL, 0, &ProcessHandle);
  if ( v8 >= 0 )
  {
    v8 = ImpInitializeLock();
    if ( v8 >= 0 )
    {
      v5 = 1;
      if ( (unsigned int)Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage() )
      {
        v8 = ImpRpcAsyncInit();
        if ( v8 < 0 )
        {
          goto LABEL_20;
        }
        v3 = 1;
      }
      ObjectAttributes.Length = 48;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ObjectAttributes.RootDirectory = 0LL;
      v4 = 1;
      ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = 0LL;
      ImpAcquireLock();
      v8 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, &ObjectAttributes, ProcessHandle, 0LL, ImpWorkerRoutine, v7);
      if ( v8 >= 0 )
      {
        Objecta = 0LL;
        v9 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, &Objecta, 0LL);
        v10 = Objecta;
        v8 = v9;
        if ( v9 >= 0 )
        {
          v11 = ThreadHandle;
          ThreadHandle = 0LL;
          ImpWorkerEvent = v6;
          v6 = 0LL;
          ImpIsWorkerThreadEnabled = 1;
          v5 = 0;
          ImpWorkerThreadHandle = v11;
          ImpWorkerThread = (__int64)Objecta;
          ImpReleaseLock();
          if ( (unsigned int)Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage() )
          {
            v3 = 0;
            *v15 = v7;
          }
          else if ( KeSetEvent(v7, 0, 0) )
          {
            MicrosoftTelemetryAssertTriggeredNoArgsKM();
          }
          v7 = 0LL;
        }
        v4 = v5;
        if ( v10 )
        {
          ObfDereferenceObject(v10);
        }
      }
    }
  }
LABEL_20:
  if ( ThreadHandle )
  {
    ZwClose(ThreadHandle);
  }
  if ( ProcessHandle )
  {
    ZwClose(ProcessHandle);
  }
  if ( v4 )
  {
    ImpReleaseLock();
  }
  if ( v5 )
  {
    ImpCleanupLock();
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( (unsigned int)Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage() && v3 )
  {
    ImpRpcAsyncUnInit();
  }
  return (unsigned int)v8;
}
