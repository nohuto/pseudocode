/*
 * XREFs of sub_18007550C @ 0x18007550C
 * Callers:
 *     PcwDisconnectCounterSet @ 0x180074E50 (PcwDisconnectCounterSet.c)
 *     PcwRegisterCounterSet @ 0x180075670 (PcwRegisterCounterSet.c)
 *     PcwEnumerateInstances @ 0x1800AFEA0 (PcwEnumerateInstances.c)
 *     PcwSetQueryItemUserData @ 0x1800B0550 (PcwSetQueryItemUserData.c)
 *     PcwCollectData @ 0x1800B1120 (PcwCollectData.c)
 *     PcwAddQueryItem @ 0x1800B1160 (PcwAddQueryItem.c)
 *     PcwCreateQuery @ 0x1800B1270 (PcwCreateQuery.c)
 *     PcwCompleteNotification @ 0x1800FDC00 (PcwCompleteNotification.c)
 *     PcwSendNotification @ 0x1800FDC60 (PcwSendNotification.c)
 *     PcwSendStatelessNotification @ 0x1800FDCE0 (PcwSendStatelessNotification.c)
 *     PcwClearCounterSetSecurity @ 0x18016C900 (PcwClearCounterSetSecurity.c)
 *     PcwCreateNotifier @ 0x18016C960 (PcwCreateNotifier.c)
 *     PcwIsNotifierAlive @ 0x18016C9C0 (PcwIsNotifierAlive.c)
 *     PcwQueryCounterSetSecurity @ 0x18016CA10 (PcwQueryCounterSetSecurity.c)
 *     PcwReadNotificationData @ 0x18016CA70 (PcwReadNotificationData.c)
 *     PcwRemoveQueryItem @ 0x18016CAB0 (PcwRemoveQueryItem.c)
 *     PcwSetCounterSetSecurity @ 0x18016CB00 (PcwSetCounterSetSecurity.c)
 *     sub_18016E6A4 @ 0x18016E6A4 (sub_18016E6A4.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_18007550C(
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
  if ( ::FileHandle )
    goto LABEL_2;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v12;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = NtOpenFile(&FileHandle, 1u, &ObjectAttributes, &IoStatusBlock, 7u, 0);
  if ( result >= 0 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&::FileHandle, (signed __int64)FileHandle, 0LL) )
      NtClose(FileHandle);
LABEL_2:
    result = NtDeviceIoControlFile(
               ::FileHandle,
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
