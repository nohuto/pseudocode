/*
 * XREFs of PerfpReplyNotification @ 0x180098494
 * Callers:
 *     PerfpEndQuery @ 0x18009781C (PerfpEndQuery.c)
 *     PerfpNotificationCallback @ 0x180097D30 (PerfpNotificationCallback.c)
 *     PerfpNotifyAndCollect @ 0x180097E64 (PerfpNotifyAndCollect.c)
 *     PerfpEnumerateInstances @ 0x180099248 (PerfpEnumerateInstances.c)
 *     PerfpAddOrRemoveCounter @ 0x18009B078 (PerfpAddOrRemoveCounter.c)
 * Callees:
 *     McTemplateU0jqq_EtwEventWriteTransfer @ 0x18015ACF8 (McTemplateU0jqq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall PerfpReplyNotification(__int64 a1, int a2, __int64 a3, int a4)
{
  _TP_IO *v5; // rcx
  int v9; // edx
  int v10; // ecx
  NTSTATUS v11; // ebx
  _QWORD v13[2]; // [rsp+50h] [rbp-39h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-29h] BYREF
  _QWORD InputBuffer[2]; // [rsp+70h] [rbp-19h] BYREF
  int v16; // [rsp+80h] [rbp-9h]
  int v17; // [rsp+84h] [rbp-5h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-1h] BYREF
  HANDLE FileHandle; // [rsp+F0h] [rbp+67h] BYREF
  char OutputBuffer; // [rsp+F8h] [rbp+6Fh] BYREF

  v5 = *(_TP_IO **)(a1 + 160);
  OutputBuffer = 0;
  TpStartAsyncIoOperation(v5);
  if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 4) != 0 )
    McTemplateU0jqq_EtwEventWriteTransfer(v10, v9, *(_QWORD *)(a1 + 176) + 16, a2, a4);
  InputBuffer[0] = *(_QWORD *)(a1 + 168);
  v13[1] = L"\\Device\\PcwDrv";
  v17 = a2;
  InputBuffer[1] = a3;
  v16 = a4;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  v13[0] = 1966108LL;
  memset(&ObjectAttributes, 0, 44);
  if ( PcwDevice )
    goto LABEL_4;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v13;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = NtOpenFile(&FileHandle, 1u, &ObjectAttributes, &IoStatusBlock, 7u, 0);
  if ( v11 >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PcwDevice, (signed __int64)FileHandle, 0LL) )
      NtClose(FileHandle);
LABEL_4:
    v11 = NtDeviceIoControlFile(
            PcwDevice,
            0LL,
            0LL,
            0LL,
            &IoStatusBlock,
            0x22402Bu,
            InputBuffer,
            0x18u,
            &OutputBuffer,
            1u);
  }
  if ( v11 >= 0 )
    v11 = 0;
  if ( v11 >= 0 && OutputBuffer )
    TpCancelAsyncIoOperation(*(PTP_IO *)(a1 + 160));
  return (unsigned int)v11;
}
