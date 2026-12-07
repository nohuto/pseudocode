/*
 * XREFs of RtlNtStatusToDosError
 * Callers:
 *     EtwEventActivityIdControl
 *     EtwEventWriteNoRegistration
 *     EtwEventWriteString
 *     EtwEventWriteTransfer
 *     EtwLogTraceEvent
 *     EtwpBufferingModeFlush
 *     EtwpEventWriteFull
 *     EtwpFinalizeLogFileHeader
 *     EtwpGenerateFileName
 *     EtwpIncrementUmLoggerFile
 *     EtwpProviderArrivalCallback
 *     EtwpReceiveReplyDataBlock
 *     EtwpRegisterProvider
 *     EtwpSetProviderTraits
 *     EtwpStartUmLogger
 *     EtwpStopUmLogger
 *     EtwpTrackProviderBinary
 *     EtwpUpdateUmLogger
 *     EtwpUseDescriptorType
 *     EtwRegisterSecurityProvider
 *     EtwReplyNotification
 *     EtwSendNotification
 *     EtwSetMark
 *     EtwTraceEventInstance
 *     EtwTraceMessageVa
 *     EtwWriteUMSecurityEvent
 *     RtlCompactHeap
 *     RtlDebugAllocateHeap
 *     RtlDebugCompactHeap
 *     RtlDebugCreateTagHeap
 *     RtlDebugFreeHeap
 *     RtlDebugGetUserInfoHeap
 *     RtlDebugQueryTagHeap
 *     RtlDebugReAllocateHeap
 *     RtlDebugSetUserFlagsHeap
 *     RtlDebugSetUserValueHeap
 *     RtlDebugSizeHeap
 *     RtlDebugWalkHeap
 *     RtlGetUserInfoHeap
 *     RtlpAllocateHeap
 *     RtlpAllocateHeapInternal
 *     RtlpFreeHeap
 *     RtlpFreeHeapInternal
 *     RtlpReAllocateHeap
 *     RtlpReAllocateHeapInternal
 *     RtlSetLastWin32ErrorAndNtStatusFromNtStatus
 *     RtlSetUserFlagsHeap
 *     RtlSetUserValueHeap
 *     RtlSizeHeap
 *     RtlValidateHeap
 * Callees:
 *     DbgPrint
 */

ULONG __stdcall RtlNtStatusToDosError(NTSTATUS Status)
{
  struct _TEB *v1; // rax
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  __int64 v4; // rdx
  unsigned __int64 v5; // r11
  unsigned int v6; // eax
  unsigned int v7; // r10d
  int v10; // eax

  v1 = NtCurrentTeb();
  if ( v1 )
  {
    v1->LastStatusValue = Status;
  }
  if ( !Status )
  {
    return 0;
  }
  if ( Status == STATUS_PENDING )
  {
    return 997;
  }
  if ( (Status & 0x20000000) != 0 )
  {
    return Status;
  }
  if ( (Status & 0xFF0000) == 0x70000 && ((HIBYTE(Status) - 128) & 0xFFFFFFBF) == 0 )
  {
    return (unsigned __int16)Status;
  }
  if ( (Status & 0xF0000000) == 0xD0000000 )
  {
    Status &= 0xCFFFFFFF;
  }
  v2 = 0;
  v3 = 327;
  while ( 1 )
  {
    v4 = (v3 + v2) >> 1;
    v5 = 8 * v4;
    v6 = RtlpRunTable[2 * v4];
    v7 = Status - v6;
    if ( Status >= v6 )
    {
      break;
    }
    v3 = v4 - 1;
LABEL_12:
    if ( v2 > v3 )
    {
      if ( (Status & 0xFFFF0000) == 0xC0010000 )
      {
        return (unsigned __int16)Status;
      }
      DbgPrint("RTL: RtlNtStatusToDosError(0x%lx): No Valid Win32 Error Mapping\n", Status);
      DbgPrint("RTL: Edit ntos\\rtl\\generr.c to correct the problem\n");
      DbgPrint("RTL: ERROR_MR_MID_NOT_FOUND is being returned\n");
      return 317;
    }
  }
  if ( v7 >= (unsigned __int8)byte_1801483C4[v5] )
  {
    v2 = v4 + 1;
    goto LABEL_12;
  }
  v10 = (unsigned __int16)word_1801483C6[v5 / 2];
  if ( byte_1801483C5[v5] == 1 )
  {
    return (unsigned __int16)RtlpStatusTable[v7 + v10];
  }
  return (unsigned __int16)RtlpStatusTable[2 * v7 + v10] | ((unsigned __int16)RtlpStatusTable[2 * v7 + 1 + v10] << 16);
}
