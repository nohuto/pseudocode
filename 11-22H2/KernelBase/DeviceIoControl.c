/*
 * XREFs of DeviceIoControl @ 0x18002B8E0
 * Callers:
 *     sub_1800293F0 @ 0x1800293F0 (sub_1800293F0.c)
 *     sub_18002AA9C @ 0x18002AA9C (sub_18002AA9C.c)
 *     BasepCopyFileExW @ 0x18004D4F0 (BasepCopyFileExW.c)
 *     sub_18004F134 @ 0x18004F134 (sub_18004F134.c)
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 *     ReplaceFileExInternal @ 0x180065890 (ReplaceFileExInternal.c)
 *     sub_18007E35C @ 0x18007E35C (sub_18007E35C.c)
 *     sub_18008B8B4 @ 0x18008B8B4 (sub_18008B8B4.c)
 *     FindFirstVolumeW @ 0x18008BBF0 (FindFirstVolumeW.c)
 *     sub_18008C224 @ 0x18008C224 (sub_18008C224.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x18008C460 (GetVolumePathNamesForVolumeNameW.c)
 *     DeleteVolumeMountPointW @ 0x1800AE310 (DeleteVolumeMountPointW.c)
 *     sub_1800AE3CC @ 0x1800AE3CC (sub_1800AE3CC.c)
 *     sub_18012CFD8 @ 0x18012CFD8 (sub_18012CFD8.c)
 *     sub_18012DD1C @ 0x18012DD1C (sub_18012DD1C.c)
 *     sub_18012E61C @ 0x18012E61C (sub_18012E61C.c)
 *     AreShortNamesEnabled @ 0x18014B340 (AreShortNamesEnabled.c)
 *     NotifyMountMgr @ 0x18017F100 (NotifyMountMgr.c)
 *     GetDiskSpaceInformationWCOS @ 0x1801807A0 (GetDiskSpaceInformationWCOS.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall DeviceIoControl(
        HANDLE hDevice,
        DWORD dwIoControlCode,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesReturned,
        LPOVERLAPPED lpOverlapped)
{
  DWORD v9; // eax
  NTSTATUS Status; // eax
  __int64 v12; // rcx
  LPOVERLAPPED v13; // r11
  HANDLE hEvent; // rdx
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  v9 = HIWORD(dwIoControlCode);
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    v12 = (__int64)lpOverlapped->hEvent & 1;
    v13 = 0LL;
    hEvent = lpOverlapped->hEvent;
    if ( v9 == 9 )
    {
      if ( !v12 )
        v13 = lpOverlapped;
      v15 = NtFsControlFile(
              hDevice,
              hEvent,
              0LL,
              v13,
              (PIO_STATUS_BLOCK)lpOverlapped,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    }
    else
    {
      if ( !v12 )
        v13 = lpOverlapped;
      v15 = NtDeviceIoControlFile(
              hDevice,
              hEvent,
              0LL,
              v13,
              (PIO_STATUS_BLOCK)lpOverlapped,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    }
    v16 = (unsigned int)v15;
    if ( (v15 & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = lpOverlapped->InternalHigh;
    if ( v15 >= 0 && v15 != 259 )
      return 1;
LABEL_19:
    sub_18002BF60(v16);
    return 0;
  }
  if ( v9 == 9 )
    Status = NtFsControlFile(
               hDevice,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               dwIoControlCode,
               lpInBuffer,
               nInBufferSize,
               lpOutBuffer,
               nOutBufferSize);
  else
    Status = NtDeviceIoControlFile(
               hDevice,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               dwIoControlCode,
               lpInBuffer,
               nInBufferSize,
               lpOutBuffer,
               nOutBufferSize);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(hDevice, 0, 0LL);
    if ( Status < 0 )
      goto LABEL_21;
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
LABEL_21:
    if ( (Status & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = IoStatusBlock.Information;
    v16 = (unsigned int)Status;
    goto LABEL_19;
  }
  if ( lpBytesReturned )
    *lpBytesReturned = IoStatusBlock.Information;
  return 1;
}
