/*
 * XREFs of PcwpSendIoctl @ 0x18007C8B8
 * Callers:
 *     PcwCreateQuery @ 0x18007C6D0 (PcwCreateQuery.c)
 *     PcwEnumerateInstances @ 0x18007C720 (PcwEnumerateInstances.c)
 *     PcwSetQueryItemUserData @ 0x18007C790 (PcwSetQueryItemUserData.c)
 *     PcwAddQueryItem @ 0x18007C7E0 (PcwAddQueryItem.c)
 *     PcwCollectData @ 0x18007C880 (PcwCollectData.c)
 *     PcwRegisterCounterSet @ 0x1800B1660 (PcwRegisterCounterSet.c)
 *     PcwDisconnectCounterSet @ 0x1800B2D80 (PcwDisconnectCounterSet.c)
 *     PcwCompleteNotification @ 0x1800CE150 (PcwCompleteNotification.c)
 *     PcwSendStatelessNotification @ 0x1800CE1B0 (PcwSendStatelessNotification.c)
 *     PcwClearCounterSetSecurity @ 0x180136AE0 (PcwClearCounterSetSecurity.c)
 *     PcwCreateNotifier @ 0x180136B40 (PcwCreateNotifier.c)
 *     PcwIsNotifierAlive @ 0x180136BA0 (PcwIsNotifierAlive.c)
 *     PcwQueryCounterSetSecurity @ 0x180136BF0 (PcwQueryCounterSetSecurity.c)
 *     PcwReadNotificationData @ 0x180136C50 (PcwReadNotificationData.c)
 *     PcwRemoveQueryItem @ 0x180136C90 (PcwRemoveQueryItem.c)
 *     PcwSendNotification @ 0x180136CE0 (PcwSendNotification.c)
 *     PcwSetCounterSetSecurity @ 0x180136D60 (PcwSetCounterSetSecurity.c)
 *     PerfpReadNotificationData @ 0x1801388C0 (PerfpReadNotificationData.c)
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
  int v12; // [rsp+60h] [rbp-11h] BYREF
  const wchar_t *v13; // [rsp+68h] [rbp-9h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+Fh] BYREF

  v13 = L"\\Device\\PcwDrv";
  v12 = 1966108;
  if ( PcwDevice )
    goto LABEL_2;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v12;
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
