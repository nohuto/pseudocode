/*
 * XREFs of DeviceIoControl @ 0x180043530
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x1800419D0 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumeNameForRoot @ 0x180042B94 (GetVolumeNameForRoot.c)
 *     BasepCopyFileExW @ 0x180063440 (BasepCopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x180066DF0 (BasepProcessNameGrafting.c)
 *     InternalRemoveDirectoryW @ 0x18007D450 (InternalRemoveDirectoryW.c)
 *     ReplaceFileExInternal @ 0x18008F540 (ReplaceFileExInternal.c)
 *     FindFirstVolumeW @ 0x180092440 (FindFirstVolumeW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x1800925F0 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180092DB4 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x180092FF0 (GetVolumePathNamesForVolumeNameW.c)
 *     DeleteVolumeMountPointW @ 0x1800B3B50 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800B3C0C (DeleteVolumeNameForRoot.c)
 *     BasepCheckCopyChunkFile @ 0x1800F7D58 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800F89E4 (BasepCsvCheckCopyChunkFile.c)
 *     AreShortNamesEnabled @ 0x180110F60 (AreShortNamesEnabled.c)
 *     NotifyMountMgr @ 0x18014BA30 (NotifyMountMgr.c)
 *     GetDiskSpaceInformationWCOS @ 0x18014CD30 (GetDiskSpaceInformationWCOS.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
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
  HANDLE hEvent; // rcx
  LPOVERLAPPED v13; // r10
  NTSTATUS v14; // eax
  __int64 v15; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  v9 = HIWORD(dwIoControlCode);
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    hEvent = lpOverlapped->hEvent;
    v13 = 0LL;
    if ( v9 == 9 )
    {
      if ( ((unsigned __int8)hEvent & 1) == 0 )
        v13 = lpOverlapped;
      v14 = NtFsControlFile(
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
      if ( ((unsigned __int8)hEvent & 1) == 0 )
        v13 = lpOverlapped;
      v14 = NtDeviceIoControlFile(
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
    v15 = (unsigned int)v14;
    if ( (v14 & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = lpOverlapped->InternalHigh;
    if ( v14 >= 0 && v14 != 259 )
      return 1;
LABEL_19:
    BaseSetLastNTError(v15);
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
      goto LABEL_26;
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
LABEL_26:
    if ( (Status & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = IoStatusBlock.Information;
    v15 = (unsigned int)Status;
    goto LABEL_19;
  }
  if ( lpBytesReturned )
    *lpBytesReturned = IoStatusBlock.Information;
  return 1;
}
