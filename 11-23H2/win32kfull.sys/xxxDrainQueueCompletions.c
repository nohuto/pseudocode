/*
 * XREFs of xxxDrainQueueCompletions
 * Callers:
 *     _GetQueueStatus
 *     NtUserGetQueueStatus
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     ?xxxHandleCoreMessagingQueueCompletion@@YAXPEAUtagTHREADINFO@@QEAU_FILE_IO_COMPLETION_INFORMATION@@W4tagQUEUE_COMPLETION_DRAINER@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

NTSTATUS __fastcall xxxDrainQueueCompletions(int a1)
{
  PERESOURCE *v2; // rax
  __int64 v3; // rbx
  __int64 *ThreadWin32Thread; // rax
  int v5; // edi
  NTSTATUS result; // eax
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+40h] [rbp-48h] BYREF
  ULONG NumEntriesRemoved; // [rsp+A0h] [rbp+18h] BYREF
  LARGE_INTEGER Timeout; // [rsp+A8h] [rbp+20h] BYREF

  v2 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &();
  if ( !ExIsResourceAcquiredSharedLite(*v2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v3 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v3 = *ThreadWin32Thread;
  }
  NumEntriesRemoved = 0;
  memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
  Timeout.QuadPart = 0LL;
  v5 = 0;
  ZwSetIoCompletionEx(*(HANDLE *)(v3 + 1472), *(HANDLE *)(v3 + 1504), 0LL, (PVOID)2, 0, 0LL);
  while ( 1 )
  {
    result = ZwRemoveIoCompletionEx(
               *(HANDLE *)(v3 + 1472),
               &IoCompletionInformation,
               1u,
               &NumEntriesRemoved,
               &Timeout,
               0);
    if ( result )
    {
      break;
    }
    result = (NTSTATUS)IoCompletionInformation.ApcContext;
    if ( LODWORD(IoCompletionInformation.ApcContext) == 1 )
    {
      v5 = 1;
    }
    else
    {
      if ( LODWORD(IoCompletionInformation.ApcContext) || !*(_QWORD *)(v3 + 1512) )
      {
        break;
      }
      xxxHandleCoreMessagingQueueCompletion(v3, (ULONG64 *)&IoCompletionInformation, a1);
    }
  }
  if ( v5 )
  {
    return ZwAssociateWaitCompletionPacket(
             *(HANDLE *)(v3 + 1496),
             *(HANDLE *)(v3 + 1472),
             *(HANDLE *)(v3 + 1488),
             0LL,
             (PVOID)1,
             0,
             0LL,
             0LL);
  }
  return result;
}
