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
  PERESOURCE *v2; // rax
  LOGICAL v3; // ebx
  __int64 v4; // rdi
  __int64 *ThreadWin32Thread; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  HANDLE *v11; // rdi
  int v12; // esi
  NTSTATUS v13; // eax
  int v14; // eax
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+40h] [rbp-38h] BYREF
  ULONG NumEntriesRemoved; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER Timeout; // [rsp+90h] [rbp+18h] BYREF

  EnterSharedCrit(v1, v0);
  v2 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  v3 = 0;
  if ( !ExIsResourceAcquiredSharedLite(*v2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v4 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v4 = *ThreadWin32Thread;
  }
  if ( *(_QWORD *)(v4 + 1512) )
  {
    if ( !IS_USERCRIT_OWNED_AT_ALL() )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v10 = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    NumEntriesRemoved = 0;
    memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
    Timeout.QuadPart = 0LL;
    v11 = (HANDLE *)v10;
    v12 = 0;
    ZwSetIoCompletionEx(*(HANDLE *)(v10 + 1472), *(HANDLE *)(v10 + 1504), 0LL, (PVOID)2, 0, 0LL);
    do
    {
      while ( 1 )
      {
        v13 = ZwRemoveIoCompletionEx(v11[184], &IoCompletionInformation, 1u, &NumEntriesRemoved, &Timeout, 0);
        v14 = xxxHandleQueueCompletion((__int64)v11, v13, (__int64)&IoCompletionInformation, 0);
        if ( v14 != 3 )
        {
          break;
        }
        v12 = 1;
      }
    }
    while ( v14 == 4 );
    if ( v12 )
    {
      ZwAssociateWaitCompletionPacket(v11[187], v11[184], v11[186], 0LL, (PVOID)1, 0, 0LL, 0LL);
    }
    v3 = 1;
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v7, v6, v8, v9);
  return v3;
}
