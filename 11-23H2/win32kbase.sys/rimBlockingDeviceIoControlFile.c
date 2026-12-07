/*
 * XREFs of rimBlockingDeviceIoControlFile
 * Callers:
 *     RIMLoadDeviceLegacyInfo
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall rimBlockingDeviceIoControlFile(HANDLE FileHandle, __int64 a2, __int64 a3, __int64 a4, PVOID a5)
{
  NTSTATUS Status; // ebx
  char v8; // dl
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // dl
  char v11; // r8
  USHORT v12; // r9
  PVOID OutputBuffer; // [rsp+48h] [rbp-9h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+17h] BYREF
  HANDLE EventHandle; // [rsp+B8h] [rbp+67h] BYREF

  EventHandle = 0LL;
  memset(&ObjectAttributes.Length + 1, 0, 20);
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  IoStatusBlock = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  Status = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( Status < 0 )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x18u,
        (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids,
        Status);
    }
    goto LABEL_4;
  }
  Status = ZwDeviceIoControlFile(FileHandle, EventHandle, 0LL, 0LL, &IoStatusBlock, 0xB01A8u, 0LL, 0, a5, 0xCu);
  if ( Status != STATUS_PENDING )
  {
    goto LABEL_3;
  }
  Status = ZwWaitForSingleObject(EventHandle, 0, 0LL);
  if ( Status >= 0 )
  {
    Status = IoStatusBlock.Status;
LABEL_3:
    if ( Status < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 26;
        goto LABEL_33;
      }
    }
    goto LABEL_4;
  }
  v9 = WPP_GLOBAL_Control;
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 2u;
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 25;
LABEL_33:
    LODWORD(OutputBuffer) = Status;
    WPP_RECORDER_AND_TRACE_SF_d(
      v9->Logger,
      v10,
      v11,
      gRimLog,
      2u,
      1u,
      v12,
      (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids,
      OutputBuffer);
  }
LABEL_4:
  if ( EventHandle )
  {
    ZwClose(EventHandle);
  }
  return (unsigned int)Status;
}
