/*
 * XREFs of PopUmpoSendPowerMessage
 * Callers:
 *     PopEvaluateGlobalUserStatus
 *     PopMonitorProcessLoop
 *     PopPowerRequestDelete
 *     PopPowerRequestHandleRequestUpdate
 *     PopPowerRequestNotificationsBegin
 *     PopUmpoSendFlushSleepStudyLoggerNotification
 *     PopUmpoSendLegacyEvent
 *     PopUmpoSendPowerRequestCreate
 *     PopUmpoSendPowerRequestOverrideQuery
 *     PopUserPresencePredictionModeCallback
 * Callees:
 *     __security_check_cookie
 *     AlpcGetMessageAttribute
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset
 *     PoDelistPowerStateTransitionBlocker
 *     PopAcquireUmpoPushLock
 *     PopPushPowerStateTransitionRecord
 *     PopReleaseUmpoPushLock
 *     PopUmpoProcessMessage
 *     ZwAlpcSendWaitReceivePort
 */

__int64 __fastcall PopUmpoSendPowerMessage(_DWORD *Src, size_t Size, char a3)
{
  int v6; // ebp
  _PORT_MESSAGE *ReceiveMessage; // rdi
  NTSTATUS v8; // eax
  NTSTATUS v9; // ebx
  PVOID v11; // rcx
  _ALPC_CONTEXT_ATTR *MessageAttribute; // rax
  ULONG_PTR BufferLength[2]; // [rsp+40h] [rbp-D8h] BYREF
  _ALPC_MESSAGE_ATTRIBUTES Buffer[20]; // [rsp+50h] [rbp-C8h] BYREF

  BufferLength[0] = 0LL;
  v6 = -1073741823;
  ReceiveMessage = (_PORT_MESSAGE *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'opmU');
  if ( !ReceiveMessage )
  {
    return (unsigned int)-1073741670;
  }
  PopAcquireUmpoPushLock(0);
  if ( PopAlpcClientPort )
  {
    if ( Size > 0xFD8 )
    {
      v9 = STATUS_BUFFER_OVERFLOW;
    }
    else
    {
      memset(&ReceiveMessage->u2, 0, 0xFFCuLL);
      ReceiveMessage->u1.s1.DataLength = Size;
      ReceiveMessage->u1.s1.TotalLength = Size + 40;
      memmove(&ReceiveMessage[1], Src, Size);
      if ( a3 )
      {
        _InterlockedIncrement(&PopUmpoSyncEventInProgress);
        if ( PopUmpoSyncEventInProgress <= 0 )
        {
          v11 = 0LL;
        }
        else
        {
          v11 = PopConnectedUmpoProcess;
        }
        if ( *Src == 13 || *Src == 7 )
        {
          v6 = PopPushPowerStateTransitionRecord(v11, KeGetCurrentThread(), 0LL);
        }
        memset(Buffer, 0, sizeof(Buffer));
        BufferLength[0] = 4096LL;
        v9 = ZwAlpcSendWaitReceivePort(
               PopAlpcClientPort,
               0x20000u,
               ReceiveMessage,
               0LL,
               ReceiveMessage,
               BufferLength,
               Buffer,
               0LL);
        if ( v6 >= 0 )
        {
          PoDelistPowerStateTransitionBlocker();
        }
        _InterlockedDecrement(&PopUmpoSyncEventInProgress);
        if ( v9 < 0 )
        {
          goto LABEL_7;
        }
        MessageAttribute = (_ALPC_CONTEXT_ATTR *)AlpcGetMessageAttribute(Buffer, 0x20000000u);
        v8 = PopUmpoProcessMessage(ReceiveMessage, MessageAttribute);
      }
      else
      {
        v8 = ZwAlpcSendWaitReceivePort(PopAlpcClientPort, 0x10000u, ReceiveMessage, 0LL, 0LL, 0LL, 0LL, 0LL);
      }
      v9 = v8;
    }
  }
  else
  {
    v9 = STATUS_INVALID_PORT_HANDLE;
  }
LABEL_7:
  PopReleaseUmpoPushLock();
  ExFreePoolWithTag(ReceiveMessage, 0);
  return (unsigned int)v9;
}
