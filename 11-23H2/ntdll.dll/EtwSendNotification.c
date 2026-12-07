/*
 * XREFs of EtwSendNotification
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     EtwpReceiveReplyDataBlock
 *     NtClose
 *     NtTraceControl
 *     RtlNtStatusToDosError
 */

ULONG EtwSendNotification(
        PETW_NOTIFICATION_HEADER DataBlock,
        ULONG ReceiveDataBlockSize,
        PVOID ReceiveDataBlock,
        PULONG ReplyReceived,
        PULONG ReplySizeNeeded)
{
  BOOLEAN ReplyRequested; // r14
  ULONG Timeout; // esi
  NTSTATUS v10; // eax
  ULONG v11; // edi
  ULONG ReplyCount; // r15d
  void *Reserved2; // r14
  char *v15; // rax
  ULONG v16; // r10d
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // r8
  __int64 v20; // r9
  ETW_NOTIFICATION_TYPE OutputBuffer; // [rsp+40h] [rbp-C0h]
  ULONG v22; // [rsp+50h] [rbp-B0h] BYREF
  ETW_NOTIFICATION_TYPE NotificationType; // [rsp+54h] [rbp-ACh] BYREF
  ETW_NOTIFICATION_TYPE v24; // [rsp+58h] [rbp-A8h] BYREF
  ULONG ReturnLength; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v26; // [rsp+60h] [rbp-A0h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  char v28; // [rsp+70h] [rbp-90h] BYREF
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+F0h] [rbp-10h] BYREF
  GUID *p_DestinationGuid; // [rsp+110h] [rbp+10h]
  __int64 v31; // [rsp+118h] [rbp+18h]
  ETW_NOTIFICATION_TYPE *p_NotificationType; // [rsp+120h] [rbp+20h]
  __int64 v33; // [rsp+128h] [rbp+28h]
  ULONG *v34; // [rsp+130h] [rbp+30h]
  __int64 v35; // [rsp+138h] [rbp+38h]
  ETW_NOTIFICATION_TYPE *v36; // [rsp+140h] [rbp+40h]
  __int64 v37; // [rsp+148h] [rbp+48h]

  ReplyRequested = DataBlock->ReplyRequested;
  Timeout = DataBlock->Timeout;
  v27 = (__int64)ReplyReceived;
  v26 = (__int64)ReplySizeNeeded;
  if ( ReplyRequested == 1 )
  {
    DataBlock->Reserved2 = 0LL;
    if ( !Timeout )
    {
      Timeout = 60000;
    }
  }
  v10 = NtTraceControl(EtwSendDataBlock, DataBlock, DataBlock->NotificationSize, DataBlock, 0x48u, &ReturnLength);
  if ( v10 )
  {
    v11 = RtlNtStatusToDosError(v10);
  }
  else
  {
    v11 = 0;
  }
  if ( ReplyRequested )
  {
    ReplyCount = DataBlock->ReplyCount;
    if ( v11 )
    {
      if ( (unsigned int)dword_1801814A0 > 2 && tlgKeywordOn((__int64)&dword_1801814A0, 10LL) )
      {
        v31 = 16LL;
        p_DestinationGuid = &DataBlock->DestinationGuid;
        NotificationType = DataBlock->NotificationType;
        p_NotificationType = &NotificationType;
        v34 = &v22;
        v33 = 4LL;
        v22 = v11;
        v35 = 4LL;
        tlgWriteTransfer_EtwEventWriteTransfer(
          (__int64)&dword_1801814A0,
          (unsigned __int8 *)dword_18014E7AB,
          v19,
          v20,
          5u,
          &v29);
      }
    }
    else
    {
      Reserved2 = (void *)DataBlock->Reserved2;
      if ( ReplyCount )
      {
        if ( (unsigned int)dword_1801814A0 > 5 && tlgKeywordOn((__int64)&dword_1801814A0, 10LL) )
        {
          v31 = 16LL;
          p_DestinationGuid = &DataBlock->DestinationGuid;
          v24 = DataBlock->NotificationType;
          v34 = &v22;
          p_NotificationType = &v24;
          v36 = &NotificationType;
          v33 = 4LL;
          v22 = ReplyCount;
          v35 = 4LL;
          NotificationType = Timeout;
          v37 = 4LL;
          tlgWriteTransfer_EtwEventWriteTransfer(
            (__int64)&dword_1801814A0,
            (unsigned __int8 *)dword_18014E7FA,
            v17,
            v18,
            6u,
            &v29);
        }
        v15 = &v28;
        OutputBuffer = DataBlock->NotificationType;
        v16 = 120;
        if ( DataBlock->NotificationType != EtwNotificationTypeEnable )
        {
          v16 = ReceiveDataBlockSize;
        }
        if ( OutputBuffer != EtwNotificationTypeEnable )
        {
          v15 = (char *)ReceiveDataBlock;
        }
        v11 = EtwpReceiveReplyDataBlock(
                (int)Reserved2,
                Timeout,
                OutputBuffer == EtwNotificationTypeEnable,
                ReplyCount,
                v15,
                v16,
                (_DWORD *)v27,
                (_DWORD *)v26,
                OutputBuffer);
      }
      if ( Reserved2 )
      {
        NtClose(Reserved2);
      }
    }
  }
  return v11;
}
