/*
 * XREFs of WheaHwErrorReportSubmitDeviceDriver
 * Callers:
 *     WheaReportFatalHwErrorDeviceDriverEx
 *     WheaReportHwErrorDeviceDriverEx
 * Callees:
 *     memmove
 *     WheapErrDescIsDeviceDriver
 *     WheapErrorHandleIsValid
 *     WheapFreeDriverPacketBuffer
 *     WheapGetErrorSource
 *     WheaReportHwError
 */

NTSTATUS WheaHwErrorReportSubmitDeviceDriver(WHEA_ERROR_HANDLE ErrorHandle)
{
  __int64 v2; // rcx
  NTSTATUS v3; // edi
  __int64 *ErrorSource; // rax
  __int64 v5; // rsi
  int v6; // edx
  unsigned __int64 v7; // rdi

  if ( !WheapErrorHandleIsValid(ErrorHandle) )
  {
    return STATUS_INVALID_HANDLE;
  }
  *(_DWORD *)(*(_QWORD *)(v2 + 40) + 8LL) = *((_DWORD *)ErrorHandle + 2);
  ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, *((_DWORD *)ErrorHandle + 3));
  v5 = (unsigned __int64)(ErrorSource + 12) & -(__int64)(ErrorSource != 0LL);
  if ( !WheapErrDescIsDeviceDriver(v5) )
  {
    return STATUS_DEVICE_REMOVED;
  }
  if ( (**((_DWORD **)ErrorHandle + 2) & 0x3FF0u) < 0x10 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  v6 = *((_DWORD *)ErrorHandle + 25);
  v7 = (*((_QWORD *)ErrorHandle + 3) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  if ( (unsigned int)(v6 + *((_DWORD *)ErrorHandle + 2)) > *(_DWORD *)(v5 + 16) )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( (unsigned int)(v6 - 1) > 0x22 )
  {
    *(_DWORD *)(v7 + 88) = 0;
  }
  else
  {
    memmove(
      (void *)((*((_QWORD *)ErrorHandle + 3) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL),
      (char *)ErrorHandle + 64,
      *((unsigned int *)ErrorHandle + 25));
    *(_DWORD *)(v7 + 88) = *((_DWORD *)ErrorHandle + 25);
    *(_WORD *)(v7 + 92) = *(_WORD *)(v5 + 60);
  }
  *(_QWORD *)(v7 + 72) = v5 + 44;
  *(_QWORD *)(v7 + 80) = *((_QWORD *)ErrorHandle + 7);
  PshedRetrieveErrorInfo(*((_QWORD *)ErrorHandle + 5), v5);
  v3 = WheaReportHwError(*((PWHEA_ERROR_PACKET *)ErrorHandle + 5));
  WheapFreeDriverPacketBuffer(ErrorHandle);
  return v3;
}
