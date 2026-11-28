/*
 * XREFs of WfpVpnNrptEventInitWorkItemHandler @ 0x1C016EDD0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0056AF0 (WfpReleaseFastWriteLock.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAcquireFastWriteLock @ 0x1C0068DB0 (WfpAcquireFastWriteLock.c)
 *     WfpCreateNrptEventSD @ 0x1C016C01C (WfpCreateNrptEventSD.c)
 *     WfpNrptSDFree @ 0x1C016D01C (WfpNrptSDFree.c)
 */

void __fastcall WfpVpnNrptEventInitWorkItemHandler(PVOID IoObject, char *Context, PIO_WORKITEM IoWorkItem)
{
  PVOID v4; // rsi
  __int64 v5; // rcx
  NTSTATUS v6; // ebx
  _WORD *v7; // rcx
  __int64 v8; // rax
  NTSTATUS v9; // eax
  PVOID Object; // [rsp+30h] [rbp-50h] BYREF
  __int128 v11; // [rsp+38h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-38h] BYREF
  struct _LOCK_STATE_EX v13; // [rsp+A8h] [rbp+28h] BYREF
  HANDLE EventHandle; // [rsp+B8h] [rbp+38h] BYREF

  EventHandle = 0LL;
  Object = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v4 = 0LL;
  v11 = 0LL;
  *(_WORD *)&v13.OldIrql = 0;
  v13.Flags = 0;
  if ( WfpCreateNrptEventSD(&Object) )
  {
    v6 = -1073741670;
    WfpReportSysErrorAsNtStatus(v5, (int)"WfpVpnNrptEventInitWorkItemHandler", -1073741670);
  }
  else
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v13);
    if ( nrptEventSecurity )
      WfpNrptSDFree((void **)Object);
    else
      nrptEventSecurity = (__int64)Object;
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v13);
    v7 = *(_WORD **)Context;
    LOWORD(v11) = **(_WORD **)Context - 2;
    WORD1(v11) = *v7;
    v8 = *((_QWORD *)v7 + 1);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.SecurityQualityOfService = 0LL;
    *((_QWORD *)&v11 + 1) = v8;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v11;
    ObjectAttributes.SecurityDescriptor = (PVOID)nrptEventSecurity;
    ObjectAttributes.Length = 48;
    v6 = ZwCreateEvent(&EventHandle, 0xC0000000, &ObjectAttributes, SynchronizationEvent, 0);
    if ( !v6 )
    {
      Object = 0LL;
      v9 = ObReferenceObjectByHandle(EventHandle, 0x1F0003u, 0LL, 0, &Object, 0LL);
      v4 = Object;
      v6 = v9;
      if ( v9 < 0 )
      {
        ZwClose(EventHandle);
        EventHandle = 0LL;
      }
    }
  }
  *((_QWORD *)Context + 1) = EventHandle;
  *((_QWORD *)Context + 2) = v4;
  *((_DWORD *)Context + 6) = v6;
  KeSetEvent((PRKEVENT)(Context + 32), 0, 0);
}
