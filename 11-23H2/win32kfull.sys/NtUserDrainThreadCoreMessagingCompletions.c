/*
 * XREFs of NtUserDrainThreadCoreMessagingCompletions
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?xxxHandleQueueCompletion@@YA?AW4QueueCompletionStatus@@PEAUtagTHREADINFO@@JQEAU_FILE_IO_COMPLETION_INFORMATION@@W4tagQUEUE_COMPLETION_DRAINER@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 */

LOGICAL NtUserDrainThreadCoreMessagingCompletions(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx
  PERESOURCE *v4; // rax
  LOGICAL v5; // ebx
  __int64 v6; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rax
  HANDLE *v13; // rdi
  int v14; // esi
  NTSTATUS v15; // eax
  int v16; // eax
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+40h] [rbp-38h] BYREF
  ULONG NumEntriesRemoved; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER Timeout; // [rsp+90h] [rbp+18h] BYREF

  EnterSharedCrit(v1, v0);
  v4 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v3, v2);
  v5 = 0;
  if ( !ExIsResourceAcquiredSharedLite(*v4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v6 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v6 = *ThreadWin32Thread;
  }
  if ( *(_QWORD *)(v6 + 1512) )
  {
    if ( !IS_USERCRIT_OWNED_AT_ALL() )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v12 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    NumEntriesRemoved = 0;
    memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
    Timeout.QuadPart = 0LL;
    v13 = (HANDLE *)v12;
    v14 = 0;
    ZwSetIoCompletionEx(*(HANDLE *)(v12 + 1472), *(HANDLE *)(v12 + 1504), 0LL, (PVOID)2, 0, 0LL);
    do
    {
      while ( 1 )
      {
        v15 = ZwRemoveIoCompletionEx(v13[184], &IoCompletionInformation, 1u, &NumEntriesRemoved, &Timeout, 0);
        v16 = xxxHandleQueueCompletion((__int64)v13, v15, (__int64)&IoCompletionInformation, 0);
        if ( v16 != 3 )
        {
          break;
        }
        v14 = 1;
      }
    }
    while ( v16 == 4 );
    if ( v14 )
    {
      ZwAssociateWaitCompletionPacket(v13[187], v13[184], v13[186], 0LL, (PVOID)1, 0, 0LL, 0LL);
    }
    v5 = 1;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v9, v8, v10, v11);
  return v5;
}
