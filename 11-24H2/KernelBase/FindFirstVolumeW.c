/*
 * XREFs of FindFirstVolumeW @ 0x1800E76D0
 * Callers:
 *     <none>
 * Callees:
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     FindNextVolumeW @ 0x1800E7900 (FindNextVolumeW.c)
 *     Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline @ 0x18011E714 (Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

HANDLE __stdcall FindFirstVolumeW(LPWSTR lpszVolumeName, DWORD cchBufferLength)
{
  char v4; // r9
  __int64 v5; // rcx
  void *FileInternal; // rsi
  _DWORD *lpOutBuffer; // rdi
  void *v8; // rcx
  BOOL i; // eax
  BOOL v10; // ebx
  DWORD v11; // ebx
  DWORD BytesReturned; // [rsp+40h] [rbp-19h] BYREF
  _DWORD v14[4]; // [rsp+48h] [rbp-11h] BYREF
  __m128i si128; // [rsp+58h] [rbp-1h]
  __int128 InBuffer; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+78h] [rbp+1Fh]

  v14[2] = 0;
  v14[3] = 0;
  v14[0] = 32;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
  v14[1] = 128;
  v4 = (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() != 0;
  FileInternal = (void *)CreateFileInternal(L"\\\\.\\MountPointManager", 0, 3u, 3, (__int64)v14, v4);
  if ( FileInternal == (void *)-1LL )
  {
    IsBrokeredCreateDirectoryWPresent(v5);
    return (HANDLE)-1LL;
  }
  InBuffer = 0LL;
  v17 = 0LL;
  lpOutBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20uLL);
  v8 = FileInternal;
  if ( !lpOutBuffer )
  {
LABEL_13:
    CloseHandle(v8);
    RtlSetLastWin32Error(8u);
    return (HANDLE)-1LL;
  }
  for ( i = DeviceIoControl(FileInternal, 0x6D0008u, &InBuffer, 0x18u, lpOutBuffer, 0x20u, &BytesReturned, 0LL);
        ;
        i = DeviceIoControl(FileInternal, 0x6D0008u, &InBuffer, 0x18u, lpOutBuffer, BytesReturned, &BytesReturned, 0LL) )
  {
    v10 = i;
    if ( i || NtCurrentTeb()->LastErrorValue != 234 )
      break;
    BytesReturned = *lpOutBuffer;
    v11 = BytesReturned;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
    lpOutBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v11);
    v8 = FileInternal;
    if ( !lpOutBuffer )
      goto LABEL_13;
  }
  CloseHandle(FileInternal);
  if ( !v10 || !FindNextVolumeW(lpOutBuffer, lpszVolumeName, cchBufferLength) )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
    return (HANDLE)-1LL;
  }
  return lpOutBuffer;
}
