/*
 * XREFs of IovpUnloadDriver
 * Callers:
 *     IovUnloadDrivers
 * Callees:
 *     _guard_dispatch_icall
 *     ExQueueWorkItem
 *     Feature_Servicing_DriverEntryThreadAttachIssue__private_IsEnabledDeviceUsage
 *     IopCheckUnloadDriver
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memset
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     ObMakeTemporaryObject
 *     PdcCreateWatchdogAroundClientCall
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 */

__int64 __fastcall IovpUnloadDriver(_QWORD *Object)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  _EJOB *v7; // rax
  _EJOB *v8; // rbx
  _BYTE WorkItem[80]; // [rsp+30h] [rbp-50h] BYREF
  char v10; // [rsp+90h] [rbp+10h] BYREF

  v10 = 0;
  if ( !Object[13] )
  {
    return 3221225488LL;
  }
  ObfReferenceObject(Object);
  if ( (int)IopCheckUnloadDriver(Object, &v10) >= 0 )
  {
    return 259LL;
  }
  ObfDereferenceObject(Object);
  if ( !v10 )
  {
    return 259LL;
  }
  if ( KeGetCurrentThread()->ApcState.Process == PsInitialSystemProcess )
  {
    if ( (unsigned int)Feature_Servicing_DriverEntryThreadAttachIssue__private_IsEnabledDeviceUsage() )
    {
      v7 = (_EJOB *)PdcCreateWatchdogAroundClientCall(v4, v3, v5, v6);
      v8 = PsAttachSiloToCurrentThread(v7);
      ((void (__fastcall *)(_QWORD *))Object[13])(Object);
      PsDetachSiloFromCurrentThread(v8);
    }
    else
    {
      ((void (__fastcall *)(_QWORD *))Object[13])(Object);
    }
  }
  else
  {
    memset(WorkItem, 0, sizeof(WorkItem));
    KeInitializeEvent((PRKEVENT)&WorkItem[32], NotificationEvent, 0);
    *(_QWORD *)&WorkItem[56] = Object;
    *(_QWORD *)&WorkItem[16] = IopLoadUnloadDriver;
    *(_QWORD *)WorkItem = 0LL;
    *(_QWORD *)&WorkItem[24] = WorkItem;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)WorkItem, DelayedWorkQueue);
    KeWaitForSingleObject(&WorkItem[32], Executive, 0, 0, 0LL);
  }
  ObMakeTemporaryObject(Object);
  ObfDereferenceObject(Object);
  return 0LL;
}
