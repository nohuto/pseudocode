/*
 * XREFs of PcwpSendIoctl @ 0x18009A51C
 * Callers:
 *     PerfpReadNotificationData @ 0x18009A148 (PerfpReadNotificationData.c)
 *     PcwAddQueryItem @ 0x18009A250 (PcwAddQueryItem.c)
 *     PcwSetQueryItemUserData @ 0x18009A2F0 (PcwSetQueryItemUserData.c)
 *     PcwEnumerateInstances @ 0x18009A340 (PcwEnumerateInstances.c)
 *     PcwSendStatelessNotification @ 0x18009A3B0 (PcwSendStatelessNotification.c)
 *     PcwSendNotification @ 0x18009A440 (PcwSendNotification.c)
 *     PcwCompleteNotification @ 0x18009A4C0 (PcwCompleteNotification.c)
 *     PcwCreateQuery @ 0x18009A820 (PcwCreateQuery.c)
 *     PcwReadNotificationData @ 0x18009AAB0 (PcwReadNotificationData.c)
 *     PerfpCloseCounterSet @ 0x18009AD5C (PerfpCloseCounterSet.c)
 *     PcwDisconnectCounterSet @ 0x18009B030 (PcwDisconnectCounterSet.c)
 *     PcwRegisterCounterSet @ 0x18009BB60 (PcwRegisterCounterSet.c)
 *     PcwCreateNotifier @ 0x18009BCF0 (PcwCreateNotifier.c)
 *     PcwRemoveQueryItem @ 0x18009BD50 (PcwRemoveQueryItem.c)
 *     PcwClearCounterSetSecurity @ 0x18015A9D0 (PcwClearCounterSetSecurity.c)
 *     PcwIsNotifierAlive @ 0x18015AA30 (PcwIsNotifierAlive.c)
 *     PcwQueryCounterSetSecurity @ 0x18015AA80 (PcwQueryCounterSetSecurity.c)
 *     PcwSetCounterSetSecurity @ 0x18015AAE0 (PcwSetCounterSetSecurity.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PcwpSendIoctl(
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength,
        _DWORD *a6)
{
  NTSTATUS result; // eax
  HANDLE FileHandle; // [rsp+58h] [rbp-19h] BYREF
  _QWORD v12[2]; // [rsp+60h] [rbp-11h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+Fh] BYREF

  FileHandle = 0LL;
  v12[1] = L"\\Device\\PcwDrv";
  v12[0] = 1966108LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( PcwDevice )
    goto LABEL_2;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v12;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenFile(&FileHandle, 1u, &ObjectAttributes, &IoStatusBlock, 7u, 0);
  if ( result >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PcwDevice, (signed __int64)FileHandle, 0LL) )
      NtClose(FileHandle);
LABEL_2:
    result = NtDeviceIoControlFile(
               PcwDevice,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               IoControlCode,
               InputBuffer,
               InputBufferLength,
               OutputBuffer,
               OutputBufferLength);
    *a6 = IoStatusBlock.Information;
  }
  return result;
}
