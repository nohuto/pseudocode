/*
 * XREFs of IopUnloadDriver
 * Callers:
 *     NtUnloadDriver
 *     PipUnloadEarlyLaunchDrivers
 *     PnpUnloadAttachedDriver
 * Callees:
 *     _guard_dispatch_icall
 *     DbgPrint
 *     EtwTiLogDriverObjectUnLoad
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     ExRaiseDatatypeMisalignment
 *     Feature_Servicing_DriverEntryThreadAttachIssue__private_IsEnabledDeviceUsage
 *     IopCheckUnloadDriver
 *     IopCleanupNotifications
 *     IopGetDriverNameFromKeyNode
 *     IopOpenRegistryKey
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     memmove
 *     memset
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObMakeTemporaryObject
 *     ObOpenObjectByName
 *     ObReferenceObjectByHandle
 *     PdcCreateWatchdogAroundClientCall
 *     PnpDiagnosticTraceDriverFullInfo
 *     PnpDiagnosticTraceObject
 *     PnpIsLegacyDriver
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsIsCurrentThreadInServerSilo
 *     RtlImageNtHeader
 *     SeSinglePrivilegeCheck
 *     ZwUnloadDriver
 */

__int64 __fastcall IopUnloadDriver(UNICODE_STRING *a1, char a2)
{
  unsigned __int16 MinorImageVersion; // r14
  KPROCESSOR_MODE PreviousMode; // dl
  __int64 v7; // rax
  int v8; // edx
  void *v9; // rcx
  unsigned __int64 v10; // rdx
  PVOID Pool2; // rdi
  int DriverNameFromKeyNode; // ebx
  wchar_t *Buffer; // rcx
  unsigned __int16 *v14; // rdi
  unsigned __int16 *v15; // rcx
  int IsEnabledDeviceUsage; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  _EJOB *v20; // rax
  _EJOB *v21; // rbx
  void (__fastcall *v22)(PVOID); // rax
  void (__fastcall *v23)(PVOID); // rax
  HANDLE Handle; // [rsp+40h] [rbp-E8h] BYREF
  HANDLE v25; // [rsp+48h] [rbp-E0h] BYREF
  void *Src[2]; // [rsp+50h] [rbp-D8h] BYREF
  UNICODE_STRING Destination; // [rsp+60h] [rbp-C8h] BYREF
  PVOID P; // [rsp+70h] [rbp-B8h]
  _DWORD v29[2]; // [rsp+78h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+80h] [rbp-A8h]
  UNICODE_STRING *p_Destination; // [rsp+88h] [rbp-A0h]
  int v32; // [rsp+90h] [rbp-98h]
  int v33; // [rsp+94h] [rbp-94h]
  __int128 v34; // [rsp+98h] [rbp-90h]
  _WORK_QUEUE_ITEM WorkItem[3]; // [rsp+B0h] [rbp-78h] BYREF
  char v36; // [rsp+140h] [rbp+18h] BYREF
  PVOID Object; // [rsp+148h] [rbp+20h] BYREF

  *(_OWORD *)Src = 0LL;
  P = 0LL;
  v29[1] = 0;
  v33 = 0;
  Handle = 0LL;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  v25 = 0LL;
  v36 = 0;
  LOBYTE(MinorImageVersion) = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode && !a2 )
  {
    if ( !SeSinglePrivilegeCheck(SeLoadDriverPrivilege, PreviousMode) )
    {
      return 3221225569LL;
    }
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)a1 < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)a1;
    }
    v8 = *(_DWORD *)v7;
    LODWORD(Src[0]) = v8;
    v9 = *(void **)(v7 + 8);
    Src[1] = v9;
    if ( !(_WORD)v8 )
    {
      return 3221225485LL;
    }
    if ( ((unsigned __int8)v9 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v10 = (unsigned __int64)v9 + (unsigned __int16)v8;
    if ( v10 > 0x7FFFFFFF0000LL || v10 < (unsigned __int64)v9 )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED, LOWORD(Src[0]), '2NoI');
    P = Pool2;
    memmove(Pool2, Src[1], LOWORD(Src[0]));
    Src[1] = Pool2;
    DriverNameFromKeyNode = ZwUnloadDriver((PUNICODE_STRING)Src);
    Buffer = (wchar_t *)Pool2;
    goto LABEL_37;
  }
  PnpDiagnosticTraceObject(&KMPnPEvt_DriverUnload_Start, &a1->Length);
  Destination.Buffer = 0LL;
  *(_DWORD *)&Destination.Length = 0;
  if ( PsIsCurrentThreadInServerSilo() )
  {
    DbgPrint("Server Silo attempting to unload driver %wZ\n", a1);
    return 3221225569LL;
  }
  DriverNameFromKeyNode = IopOpenRegistryKey(&Handle, 0LL, a1, 0x20019u, 0);
  if ( DriverNameFromKeyNode >= 0 )
  {
    DriverNameFromKeyNode = IopGetDriverNameFromKeyNode(Handle, &Destination);
    ObCloseHandle(Handle, 0);
    if ( DriverNameFromKeyNode >= 0 )
    {
      v29[0] = 48;
      v30 = 0LL;
      v32 = 576;
      p_Destination = &Destination;
      v34 = 0LL;
      DriverNameFromKeyNode = ObOpenObjectByName((__int64)v29, (__int64)IoDriverObjectType, 0, 0LL, 1, 0LL, &v25);
      if ( DriverNameFromKeyNode >= 0 )
      {
        Object = 0LL;
        DriverNameFromKeyNode = ObReferenceObjectByHandle(v25, 0, IoDriverObjectType, 0, &Object, 0LL);
        ObCloseHandle(v25, 0);
        if ( DriverNameFromKeyNode >= 0 )
        {
          v14 = (unsigned __int16 *)Object;
          MinorImageVersion = RtlImageNtHeader(*((PVOID *)Object + 3))->OptionalHeader.MinorImageVersion;
          if ( *((_QWORD *)v14 + 13) && *((_QWORD *)v14 + 5) )
          {
            if ( a2 || (unsigned int)PnpIsLegacyDriver((__int64)v14) )
            {
              DriverNameFromKeyNode = IopCheckUnloadDriver(v14, &v36);
              if ( (int)(DriverNameFromKeyNode + 0x80000000) >= 0 && DriverNameFromKeyNode != -1073741808 )
              {
                if ( v36 )
                {
                  if ( KeGetCurrentThread()->ApcState.Process == PsInitialSystemProcess )
                  {
                    IsEnabledDeviceUsage = Feature_Servicing_DriverEntryThreadAttachIssue__private_IsEnabledDeviceUsage();
                    if ( IsEnabledDeviceUsage )
                    {
                      v20 = (_EJOB *)PdcCreateWatchdogAroundClientCall(IsEnabledDeviceUsage != 0, v17, v18, v19);
                      v21 = PsAttachSiloToCurrentThread(v20);
                      v22 = (void (__fastcall *)(PVOID))*((_QWORD *)v14 + 13);
                      v14 = (unsigned __int16 *)Object;
                      v22(Object);
                      PsDetachSiloFromCurrentThread(v21);
                    }
                    else
                    {
                      v23 = (void (__fastcall *)(PVOID))*((_QWORD *)v14 + 13);
                      v14 = (unsigned __int16 *)Object;
                      v23(Object);
                    }
                  }
                  else
                  {
                    memset(WorkItem, 0, 0x50uLL);
                    KeInitializeEvent((PRKEVENT)&WorkItem[1], NotificationEvent, 0);
                    v14 = (unsigned __int16 *)Object;
                    WorkItem[1].Parameter = Object;
                    WorkItem[0].WorkerRoutine = (void (__fastcall *)(void *))IopLoadUnloadDriver;
                    WorkItem[0].Parameter = WorkItem;
                    WorkItem[0].List.Flink = 0LL;
                    ExQueueWorkItem(WorkItem, DelayedWorkQueue);
                    KeWaitForSingleObject(&WorkItem[1], Executive, 0, 0, 0LL);
                  }
                  EtwTiLogDriverObjectUnLoad(v14 + 28);
                  IopCleanupNotifications(v14, v14);
                  ObMakeTemporaryObject(v14);
                  ObfDereferenceObject(v14);
                }
                ObfDereferenceObject(v14);
                DriverNameFromKeyNode = 0;
              }
              goto LABEL_36;
            }
          }
          else
          {
            v15 = v14;
          }
          ObfDereferenceObject(v15);
          DriverNameFromKeyNode = -1073741808;
        }
      }
    }
  }
LABEL_36:
  PnpDiagnosticTraceDriverFullInfo(
    &KMPnPEvt_DriverUnload_Stop,
    &a1->Length,
    DriverNameFromKeyNode,
    &Destination,
    MinorImageVersion);
  Buffer = Destination.Buffer;
  if ( Destination.Buffer )
  {
LABEL_37:
    ExFreePoolWithTag(Buffer, 0);
  }
  return (unsigned int)DriverNameFromKeyNode;
}
