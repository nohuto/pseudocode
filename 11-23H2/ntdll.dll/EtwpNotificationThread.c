/*
 * XREFs of EtwpNotificationThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwDeliverDataBlock
 *     NtTraceControl
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     TpSetWaitEx
 */

void __fastcall EtwpNotificationThread(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  _ETW_NOTIFICATION_HEADER *Heap; // rbx
  char v7; // bp
  ULONG OutputBufferLength; // edi
  NTSTATUS v9; // esi
  ULONG ReturnLength; // [rsp+30h] [rbp-158h] BYREF
  __int64 v11; // [rsp+38h] [rbp-150h] BYREF
  _BYTE OutputBuffer[256]; // [rsp+50h] [rbp-138h] BYREF

  v11 = -600000000LL;
  Heap = (_ETW_NOTIFICATION_HEADER *)OutputBuffer;
  v7 = 0;
  OutputBufferLength = 256;
  while ( 1 )
  {
    while ( 1 )
    {
      v9 = NtTraceControl(EtwReceiveNotification, 0LL, 0, Heap, OutputBufferLength, &ReturnLength);
      if ( v9 < 0 )
      {
        break;
      }
      EtwDeliverDataBlock(Heap);
      if ( v9 != STATUS_MORE_ENTRIES )
      {
        goto LABEL_4;
      }
    }
    if ( v9 != STATUS_BUFFER_TOO_SMALL )
    {
      break;
    }
    if ( Heap != (_ETW_NOTIFICATION_HEADER *)OutputBuffer )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
    OutputBufferLength = ReturnLength;
    Heap = (_ETW_NOTIFICATION_HEADER *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ReturnLength);
    if ( !Heap )
    {
      v7 = 1;
      break;
    }
  }
LABEL_4:
  TpSetWaitEx(Wait, Context, (PLARGE_INTEGER)((unsigned __int64)&v11 & -(__int64)(v7 != 0)), 0LL);
  if ( Heap != (_ETW_NOTIFICATION_HEADER *)OutputBuffer )
  {
    if ( Heap )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    }
  }
}
