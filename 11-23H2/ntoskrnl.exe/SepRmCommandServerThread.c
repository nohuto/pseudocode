/*
 * XREFs of SepRmCommandServerThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     KeInitializeEvent
 *     KeLeaveCriticalRegionThread
 *     KeWaitForSingleObject
 *     memset
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObject
 *     PdcCreateWatchdogAroundClientCall
 *     PoRequestShutdownEvent
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 *     PsIsHostSilo
 *     SepAdtInitLsaDeadEventForNonPagedList
 *     SepAuditFailed
 *     SepRmAddLogonSessionInfoWrkr
 *     SepRmCapUpdateWrkr
 *     SepRmCleanupRmLsaState
 *     SepRmCreateLogonSessionWrkr
 *     SepRmDeleteLogonSessionWrkr
 *     SepRmGlobalSaclSetWrkr
 *     SepRmInteractiveLogoffLogonSessionCompletedWrkr
 *     SepRmInteractiveLogoffLogonSessionWrkr
 *     SepRmLsaConnectRequest
 *     SepRmMakeLogonSessionsSiblingsWrkr
 *     SepRmProcessCreationCommandLineAuditSettingsWrkr
 *     SepRmSetAuditEventWrkr
 *     SepRmSetSharedUserSessionWrkr
 *     SepRmValidateProcUniqueLuidWrkr
 *     ZwClose
 *     ZwReplyWaitReceivePort
 */

void __fastcall SepRmCommandServerThread(PVOID StartContext)
{
  NTSTATUS v1; // ebx
  _PORT_MESSAGE *v2; // rdi
  NTSTATUS v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  _EJOB *v8; // rbx
  __int16 v9; // ax
  _EJOB *v10; // rbx
  struct _KTHREAD *CurrentThread; // rax
  bool v12; // bl
  bool inited; // al
  struct _KTHREAD *v14; // rcx
  bool v15; // si
  bool v16; // r14
  void *ServerSiloGlobals; // rax
  PVOID PortContext[3]; // [rsp+38h] [rbp-D0h] BYREF
  _KEVENT Object; // [rsp+50h] [rbp-B8h] BYREF
  _KEVENT Event; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+80h] [rbp-88h]
  int ReceiveMessage; // [rsp+88h] [rbp-80h] BYREF
  int ReceiveMessage_4; // [rsp+8Ch] [rbp-7Ch]
  _BYTE ReceiveMessage_8[504]; // [rsp+90h] [rbp-78h] BYREF
  _DWORD v25[128]; // [rsp+288h] [rbp+180h] BYREF

  memset(ReceiveMessage_8, 0, sizeof(ReceiveMessage_8));
  memset(&v25[2], 0, 0x1F8uLL);
  PortContext[0] = 0LL;
  SepRmLsaCallProcess = (ULONG_PTR)KeGetCurrentThread()->ApcState.Process;
  ObfReferenceObject((PVOID)SepRmLsaCallProcess);
  v1 = PoRequestShutdownEvent(0LL);
  if ( v1 < 0 )
  {
    ZwClose(Handle);
    Handle = 0LL;
    SepAuditFailed(v1);
  }
  else
  {
    ReceiveMessage_4 = 0;
    v25[1] = 0;
    v2 = 0LL;
    ReceiveMessage = 33554904;
    v25[0] = 33554904;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          do
          {
            v3 = ZwReplyWaitReceivePort(Handle, PortContext, v2, (PPORT_MESSAGE)&ReceiveMessage);
            v2 = 0LL;
          }
          while ( v3 < 0
               && (v3 == STATUS_UNSUCCESSFUL || v3 == STATUS_INVALID_CID || v3 == STATUS_REPLY_MESSAGE_MISMATCH) );
          v8 = (_EJOB *)PortContext[0];
          if ( PortContext[0] == (PVOID)-8LL )
          {
            v8 = (_EJOB *)PdcCreateWatchdogAroundClientCall(v5, v4, v6, v7);
            PortContext[0] = v8;
          }
          v9 = ReceiveMessage_4 & 0x7FFF;
          LOWORD(ReceiveMessage_4) = v9;
          if ( v9 != 1 )
          {
            break;
          }
          if ( (unsigned int)(*(_DWORD *)&ReceiveMessage_8[32] - 1) <= 0xB )
          {
            v10 = PsAttachSiloToCurrentThread(v8);
            ((void (__fastcall *)(int *, _DWORD *))SepRmCommandDispatch[*(int *)&ReceiveMessage_8[32]])(
              &ReceiveMessage,
              v25);
            PsDetachSiloFromCurrentThread(v10);
            v2 = (_PORT_MESSAGE *)v25;
            v25[6] = *(_DWORD *)&ReceiveMessage_8[16];
            *(_OWORD *)&v25[2] = *(_OWORD *)ReceiveMessage_8;
          }
        }
        if ( v9 == 5 )
        {
          break;
        }
        if ( v9 == 10 )
        {
          SepRmLsaConnectRequest((PPORT_MESSAGE)&ReceiveMessage);
        }
      }
      if ( PsIsHostSilo(v8) )
      {
        SepRmAuditingEnabled = 0;
        memset(&Object, 0, sizeof(Object));
        v21 = 0LL;
        memset(&Event, 0, sizeof(Event));
        *(_OWORD *)&PortContext[1] = 0LL;
        KeInitializeEvent((PRKEVENT)&PortContext[1], NotificationEvent, 0);
        KeInitializeEvent((PRKEVENT)&Event.Header.WaitListHead, NotificationEvent, 0);
        KeInitializeEvent((PRKEVENT)&Object.Header.WaitListHead, NotificationEvent, 0);
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        ExAcquireResourceExclusiveLite(&stru_140C71080, 1u);
        qword_140C71120 = (__int64)&PortContext[1];
        v12 = SepLsaAuditQueueInfo == (_QWORD)&SepLsaAuditQueueInfo;
        ExReleaseResourceLite(&stru_140C71080);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        inited = SepAdtInitLsaDeadEventForNonPagedList((__int64)&Object.Header.WaitListHead);
        v14 = KeGetCurrentThread();
        v15 = inited;
        --v14->KernelApcDisable;
        ExAcquireResourceExclusiveLite(&stru_140C70F70, 1u);
        qword_140C71010 = (__int64)&Event.Header.WaitListHead;
        v16 = SepLsaDeletedLogonQueueInfo == (_QWORD)&SepLsaDeletedLogonQueueInfo;
        ExReleaseResourceLite(&stru_140C70F70);
        KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
        if ( !v12 )
        {
          KeWaitForSingleObject(&PortContext[1], Executive, 0, 0, 0LL);
        }
        if ( v15 )
        {
          KeWaitForSingleObject(&Object.Header.WaitListHead, Executive, 0, 0, 0LL);
        }
        if ( !v16 )
        {
          KeWaitForSingleObject(&Event.Header.WaitListHead, Executive, 0, 0, 0LL);
        }
        ZwClose(Handle);
        Handle = 0LL;
        v8 = (_EJOB *)PortContext[0];
      }
      ServerSiloGlobals = PsGetServerSiloGlobals((__int64)v8);
      SepRmCleanupRmLsaState((__int64)ServerSiloGlobals + 784);
      if ( PsIsHostSilo((PESILO)PortContext[0]) )
      {
        break;
      }
      ObfDereferenceObjectWithTag(PortContext[0], 'tSeS');
      PortContext[0] = MmBadPointer;
    }
  }
}
