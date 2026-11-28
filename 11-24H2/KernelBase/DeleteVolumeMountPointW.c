/*
 * XREFs of DeleteVolumeMountPointW @ 0x1800F7AD0
 * Callers:
 *     InternalRemoveDirectoryW @ 0x180101438 (InternalRemoveDirectoryW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     GetDriveTypeW @ 0x18001D7A0 (GetDriveTypeW.c)
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     NotifyMountMgr @ 0x1800F7F40 (NotifyMountMgr.c)
 *     Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline @ 0x18011E714 (Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline.c)
 *     DeleteVolumeNameForRoot @ 0x180125C44 (DeleteVolumeNameForRoot.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 */

BOOL __stdcall DeleteVolumeMountPointW(LPCWSTR lpszVolumeMountPoint)
{
  NTSTATUS inited; // eax
  char v3; // dl
  void *FileInternal; // rax
  __int64 v5; // rcx
  char v6; // r14
  void *v7; // r14
  _WORD *lpOutBuffer; // rdi
  char *v9; // rbx
  BOOL v10; // r15d
  ULONG v12; // ecx
  NTSTATUS v13; // ecx
  LPCWSTR v14; // rcx
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-30h] BYREF
  int v16; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v17[12]; // [rsp+54h] [rbp-1Ch]
  __m128i si128; // [rsp+60h] [rbp-10h]
  DWORD BytesReturned; // [rsp+A0h] [rbp+30h] BYREF

  DestinationString = 0LL;
  if ( !lpszVolumeMountPoint )
    goto LABEL_36;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpszVolumeMountPoint);
  if ( inited < 0 )
  {
    v13 = inited;
    goto LABEL_40;
  }
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    v13 = -1073741773;
LABEL_40:
    BaseSetLastNTError(v13);
    return 0;
  }
  if ( GetDriveTypeW(lpszVolumeMountPoint) == 4 )
  {
LABEL_36:
    v12 = 87;
LABEL_37:
    RtlSetLastWin32Error(v12);
    return 0;
  }
  if ( DestinationString.Length == 6 )
  {
    if ( DestinationString.Buffer[1] == 58 )
    {
      v14 = lpszVolumeMountPoint;
      return DeleteVolumeNameForRoot(v14);
    }
  }
  else if ( DestinationString.Length == 14
         && *(_DWORD *)DestinationString.Buffer == 6029404
         && (DestinationString.Buffer[2] == 63 || DestinationString.Buffer[2] == 46)
         && DestinationString.Buffer[3] == 92
         && DestinationString.Buffer[5] == 58 )
  {
    v14 = lpszVolumeMountPoint + 4;
    return DeleteVolumeNameForRoot(v14);
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
  v16 = 32;
  *(_QWORD *)v17 = 128LL;
  *(_DWORD *)&v17[8] = 0;
  v3 = (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() != 0;
  FileInternal = (void *)CreateFileInternal(L"\\\\.\\MountPointManager", 0xC0000000, 3u, 3, (__int64)&v16, v3);
  if ( FileInternal == (void *)-1LL
    || (CloseHandle(FileInternal),
        si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000),
        v16 = 32,
        *(_DWORD *)v17 = 128,
        *(_QWORD *)&v17[4] = 35651584LL,
        v6 = (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() != 0,
        v7 = (void *)CreateFileInternal(lpszVolumeMountPoint, 0xC0000000, 7u, 3, (__int64)&v16, v6),
        v7 == (void *)-1LL) )
  {
    IsBrokeredCreateDirectoryWPresent(v5);
    return 0;
  }
  lpOutBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  if ( !lpOutBuffer )
  {
    CloseHandle(v7);
    v12 = 8;
    goto LABEL_37;
  }
  if ( !DeviceIoControl(v7, 0x900A8u, 0LL, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0LL)
    || *(_DWORD *)lpOutBuffer != -1610612733 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
    CloseHandle(v7);
    return 0;
  }
  v9 = (char *)lpOutBuffer + (unsigned __int16)lpOutBuffer[4];
  if ( lpOutBuffer[5] != 96 && (lpOutBuffer[5] != 98 || *((_WORD *)v9 + 56) != 92)
    || *((_WORD *)v9 + 8) != 92
    || *((_WORD *)v9 + 9) != 92 && *((_WORD *)v9 + 9) != 63
    || *((_WORD *)v9 + 10) != 63
    || *(_DWORD *)(v9 + 22) != 5636188
    || *((_WORD *)v9 + 13) != 111
    || *((_WORD *)v9 + 14) != 108
    || *((_WORD *)v9 + 15) != 117
    || *((_WORD *)v9 + 16) != 109
    || *((_WORD *)v9 + 17) != 101
    || *((_WORD *)v9 + 18) != 123
    || *((_WORD *)v9 + 27) != 45
    || *((_WORD *)v9 + 32) != 45
    || *((_WORD *)v9 + 37) != 45
    || *((_WORD *)v9 + 42) != 45
    || *((_WORD *)v9 + 55) != 125
    || lpOutBuffer[5] != 98
    || *((_WORD *)v9 + 9) != 63 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
    CloseHandle(v7);
    goto LABEL_36;
  }
  lpOutBuffer[2] = 0;
  v10 = DeviceIoControl(v7, 0x900ACu, lpOutBuffer, 8u, 0LL, 0, &BytesReturned, 0LL);
  CloseHandle(v7);
  if ( v10 )
  {
    *((_WORD *)v9 + 9) = 92;
    *((_WORD *)v9 + 57) = 0;
    NotifyMountMgr(lpszVolumeMountPoint, v9 + 16, 0LL);
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
  return v10;
}
