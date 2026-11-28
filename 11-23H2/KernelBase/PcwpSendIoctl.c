/*
 * XREFs of PcwpSendIoctl @ 0x1800753FC
 * Callers:
 *     PcwDisconnectCounterSet @ 0x180074D40 (PcwDisconnectCounterSet.c)
 *     PcwRegisterCounterSet @ 0x180075560 (PcwRegisterCounterSet.c)
 *     PcwEnumerateInstances @ 0x1800AFD90 (PcwEnumerateInstances.c)
 *     PcwSetQueryItemUserData @ 0x1800B0440 (PcwSetQueryItemUserData.c)
 *     PcwCollectData @ 0x1800B1010 (PcwCollectData.c)
 *     PcwAddQueryItem @ 0x1800B1050 (PcwAddQueryItem.c)
 *     PcwCreateQuery @ 0x1800B1160 (PcwCreateQuery.c)
 *     PcwCompleteNotification @ 0x1800F6530 (PcwCompleteNotification.c)
 *     PcwSendNotification @ 0x1800F6590 (PcwSendNotification.c)
 *     PcwSendStatelessNotification @ 0x1800F6610 (PcwSendStatelessNotification.c)
 *     PcwClearCounterSetSecurity @ 0x1801652B0 (PcwClearCounterSetSecurity.c)
 *     PcwCreateNotifier @ 0x180165310 (PcwCreateNotifier.c)
 *     PcwIsNotifierAlive @ 0x180165370 (PcwIsNotifierAlive.c)
 *     PcwQueryCounterSetSecurity @ 0x1801653C0 (PcwQueryCounterSetSecurity.c)
 *     PcwReadNotificationData @ 0x180165420 (PcwReadNotificationData.c)
 *     PcwRemoveQueryItem @ 0x180165460 (PcwRemoveQueryItem.c)
 *     PcwSetCounterSetSecurity @ 0x1801654B0 (PcwSetCounterSetSecurity.c)
 *     PerfpReadNotificationData @ 0x180167054 (PerfpReadNotificationData.c)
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
