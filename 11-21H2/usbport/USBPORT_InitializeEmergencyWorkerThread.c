/*
 * XREFs of USBPORT_InitializeEmergencyWorkerThread @ 0x1C00414C8
 * Callers:
 *     USBPORT_FdoPnP @ 0x1C0008FF0 (USBPORT_FdoPnP.c)
 * Callees:
 *     USBPORT_AllocateIrpWorkItem @ 0x1C0041290 (USBPORT_AllocateIrpWorkItem.c)
 */

__int64 USBPORT_InitializeEmergencyWorkerThread()
{
  NTSTATUS v0; // ebx
  _BYTE *IrpWorkItem; // rax
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE ThreadHandle; // [rsp+80h] [rbp+10h] BYREF
  PVOID Object; // [rsp+88h] [rbp+18h] BYREF

  ThreadHandle = 0LL;
  v0 = 0;
  memset(&ObjectAttributes, 0, 44);
  KeWaitForSingleObject(&EmergencyWorkerThreadEvent, Executive, 0, 0, 0LL);
  if ( !EmergencyWorkerThreadCreated )
  {
    if ( !EmergencyWorkItem )
    {
      IrpWorkItem = USBPORT_AllocateIrpWorkItem();
      EmergencyWorkItem = (__int64)IrpWorkItem;
      if ( !IrpWorkItem )
      {
        v0 = -1073741670;
        goto LABEL_11;
      }
      IrpWorkItem[24] = 1;
      KeInitializeQueue(&EmergencyWorkQueue, 0);
      qword_1C004A638 = (__int64)&DeferredIrps;
      DeferredIrps = (__int64)&DeferredIrps;
      KeInitializeSpinLock(&DeferredIrpsSpinLock);
    }
    if ( EmergencyWorkerThread )
      goto LABEL_10;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 512;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v0 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, USBPORT_WorkerStart, 0LL);
    if ( v0 < 0 )
      goto LABEL_9;
    Object = 0LL;
    v0 = ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, 0LL, 0, &Object, 0LL);
    EmergencyWorkerThread = (__int64)Object;
    ZwClose(ThreadHandle);
    if ( v0 >= 0 )
LABEL_10:
      EmergencyWorkerThreadCreated = 1;
    else
LABEL_9:
      EmergencyWorkerThreadCreated = 0;
  }
LABEL_11:
  KeSetEvent(&EmergencyWorkerThreadEvent, 0, 0);
  return (unsigned int)v0;
}
