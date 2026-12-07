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

NTSTATUS __fastcall xxxDrainQueueCompletions(__int64 a1, __int64 a2)
{
  int v2; // esi
  PERESOURCE *v3; // rax
  __int64 v4; // rbx
  __int64 *ThreadWin32Thread; // rax
  int v6; // edi
  NTSTATUS result; // eax
  _FILE_IO_COMPLETION_INFORMATION IoCompletionInformation; // [rsp+40h] [rbp-48h] BYREF
  ULONG NumEntriesRemoved; // [rsp+A0h] [rbp+18h] BYREF
  LARGE_INTEGER Timeout; // [rsp+A8h] [rbp+20h] BYREF

  v2 = a1;
  v3 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(a1, a2);
  if ( !ExIsResourceAcquiredSharedLite(*v3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v4 = 0LL;
  ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( ThreadWin32Thread )
  {
    v4 = *ThreadWin32Thread;
  }
  NumEntriesRemoved = 0;
  memset(&IoCompletionInformation, 0, sizeof(IoCompletionInformation));
  Timeout.QuadPart = 0LL;
  v6 = 0;
  ZwSetIoCompletionEx(*(HANDLE *)(v4 + 1472), *(HANDLE *)(v4 + 1504), 0LL, (PVOID)2, 0, 0LL);
  while ( 1 )
  {
    result = ZwRemoveIoCompletionEx(
               *(HANDLE *)(v4 + 1472),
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
      v6 = 1;
    }
    else
    {
      if ( LODWORD(IoCompletionInformation.ApcContext) || !*(_QWORD *)(v4 + 1512) )
      {
        break;
      }
      xxxHandleCoreMessagingQueueCompletion(v4, (ULONG64 *)&IoCompletionInformation, v2);
    }
  }
  if ( v6 )
  {
    return ZwAssociateWaitCompletionPacket(
             *(HANDLE *)(v4 + 1496),
             *(HANDLE *)(v4 + 1472),
             *(HANDLE *)(v4 + 1488),
             0LL,
             (PVOID)1,
             0,
             0LL,
             0LL);
  }
  return result;
}
