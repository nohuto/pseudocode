/*
 * XREFs of ?CreateDispatcherHandles@SensorDispatcherObject@CRIMBase@@QEAAJAEBUDispatcherCreation@2@@Z
 * Callers:
 *     ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 * Callees:
 *     ?CloseDispatcherHandles@SensorDispatcherObject@CRIMBase@@QEAAXXZ
 *     CreateKernelEventObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ProtectHandle
 */

__int64 __fastcall CRIMBase::SensorDispatcherObject::CreateDispatcherHandles(
        PULONG_PTR PushLock,
        const struct CRIMBase::DispatcherCreation *a2)
{
  int v3; // ecx
  NTSTATUS Event; // eax
  NTSTATUS v6; // edi
  int v7; // eax
  POBJECT_TYPE *v8; // rax
  _OBJECT_TYPE *v9; // rsi
  void *v10; // rcx
  _OBJECT_TYPE *v11; // r8
  int v12; // edx
  __int64 v13; // rcx
  bool v15; // zf
  PVOID KernelEventObject; // rax
  PVOID Object; // [rsp+60h] [rbp+8h] BYREF

  v3 = *((_DWORD *)a2 + 1);
  *((_DWORD *)PushLock + 5) = v3;
  *((_DWORD *)PushLock + 4) = *(_DWORD *)a2;
  if ( v3 == 1 )
  {
    Event = ZwCreateEvent((PHANDLE)PushLock + 3, 0x1F0003u, 0LL, SynchronizationEvent, 0);
  }
  else if ( v3 == 2 )
  {
    Event = ZwCreateTimer((PHANDLE)PushLock + 3, 0x1F0003u, 0LL, SynchronizationTimer);
  }
  else
  {
    if ( v3 != 3 )
    {
      LODWORD(Object) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 624);
    }
    Event = ZwCreateSemaphore((PHANDLE)PushLock + 3, 0x1F0003u, 0LL, 0, 0x7FFFFFFF);
  }
  v6 = Event;
  if ( Event < 0 )
  {
    goto LABEL_24;
  }
  v7 = *((_DWORD *)PushLock + 5);
  if ( v7 == 1 )
  {
    v8 = ExEventObjectType;
  }
  else
  {
    v15 = v7 == 2;
    v8 = (POBJECT_TYPE *)ExTimerObjectType;
    if ( !v15 )
    {
      v8 = ExSemaphoreObjectType;
    }
  }
  v9 = *v8;
  v10 = (void *)PushLock[3];
  v11 = *v8;
  Object = 0LL;
  v6 = ObReferenceObjectByHandle(v10, 0x1F0003u, v11, 1, &Object, 0LL);
  PushLock[6] = (unsigned __int64)Object;
  if ( (*((_DWORD *)a2 + 2) & 2) != 0 )
  {
    if ( *((_DWORD *)PushLock + 5) != 1 )
    {
      LODWORD(Object) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 646);
    }
    ProtectHandle((void *)PushLock[3], v12, v9, 1);
    *((_BYTE *)PushLock + 32) = 1;
  }
  if ( v6 < 0 )
  {
    goto LABEL_24;
  }
  v6 = ObOpenObjectByPointer((PVOID)PushLock[6], 0x200u, 0LL, 0x1F0003u, v9, 0, (PHANDLE)PushLock + 5);
  if ( v6 < 0 )
  {
    goto LABEL_24;
  }
  if ( (*((_DWORD *)a2 + 2) & 1) != 0 )
  {
    KernelEventObject = CreateKernelEventObject(v13, 0);
    PushLock[7] = (unsigned __int64)KernelEventObject;
    if ( KernelEventObject )
    {
      return 0;
    }
    v6 = STATUS_UNSUCCESSFUL;
LABEL_24:
    CRIMBase::SensorDispatcherObject::CloseDispatcherHandles(PushLock);
  }
  return (unsigned int)v6;
}
