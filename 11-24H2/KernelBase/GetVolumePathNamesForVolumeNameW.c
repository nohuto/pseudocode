/*
 * XREFs of GetVolumePathNamesForVolumeNameW @ 0x1800E4B70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     DeviceIoControl @ 0x18001BA40 (DeviceIoControl.c)
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline @ 0x18011E714 (Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x180128C74 (IsBrokeredCreateDirectoryWPresent.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

BOOL __stdcall GetVolumePathNamesForVolumeNameW(
        LPCWSTR lpszVolumeName,
        LPWCH lpszVolumePathNames,
        DWORD cchBufferLength,
        PDWORD lpcchReturnLength)
{
  NTSTATUS inited; // eax
  _WORD *Heap; // rax
  _WORD *v8; // rdi
  __int64 v9; // rax
  BOOL v10; // esi
  char v11; // r9
  __int64 v12; // rcx
  void *FileInternal; // r15
  DWORD nOutBufferSize; // r12d
  SIZE_T i; // r8
  _DWORD *lpOutBuffer; // rbx
  int v17; // edi
  DWORD v18; // edx
  unsigned int j; // r8d
  WCHAR v20; // ax
  __int64 v21; // rcx
  int v23; // eax
  __int64 v24; // rax
  ULONG v25; // ecx
  NTSTATUS v26; // ecx
  DWORD BytesReturned; // [rsp+40h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-38h] BYREF
  _DWORD v29[4]; // [rsp+58h] [rbp-28h] BYREF
  __m128i si128; // [rsp+68h] [rbp-18h]

  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, lpszVolumeName);
  if ( inited < 0 )
  {
    v26 = inited;
LABEL_55:
    BaseSetLastNTError(v26);
    return 0;
  }
  if ( DestinationString.Buffer[((unsigned __int64)DestinationString.Length >> 1) - 1] != 92 )
  {
    v26 = -1073741773;
    goto LABEL_55;
  }
  if ( DestinationString.Length != 96 && (DestinationString.Length != 98 || DestinationString.Buffer[48] != 92)
    || *DestinationString.Buffer != 92
    || DestinationString.Buffer[1] != 92 && DestinationString.Buffer[1] != 63
    || DestinationString.Buffer[2] != 63
    || DestinationString.Buffer[3] != 92
    || DestinationString.Buffer[4] != 86
    || DestinationString.Buffer[5] != 111
    || DestinationString.Buffer[6] != 108
    || DestinationString.Buffer[7] != 117
    || DestinationString.Buffer[8] != 109
    || DestinationString.Buffer[9] != 101
    || DestinationString.Buffer[10] != 123
    || DestinationString.Buffer[19] != 45
    || DestinationString.Buffer[24] != 45
    || DestinationString.Buffer[29] != 45
    || DestinationString.Buffer[34] != 45
    || DestinationString.Buffer[47] != 125
    || DestinationString.Length != 98
    || DestinationString.Buffer[1] != 92 )
  {
    v25 = 87;
LABEL_50:
    RtlSetLastWin32Error(v25);
    return 0;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x208uLL);
  v8 = Heap;
  if ( !Heap )
  {
    v25 = 8;
    goto LABEL_50;
  }
  memset_0(Heap, 0, 0x208uLL);
  v9 = (unsigned __int16)(DestinationString.Length - 2);
  *v8 = v9;
  memcpy_0(v8 + 1, lpszVolumeName, (unsigned __int16)v9);
  v29[2] = 0;
  v29[3] = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
  v8[2] = 63;
  v29[0] = 32;
  v29[1] = 128;
  v10 = 1;
  v11 = (unsigned int)Feature_Servicing_CD_PathRedirectionAPI_2503__private_IsEnabledDeviceUsageNoInline() != 0;
  FileInternal = (void *)CreateFileInternal(L"\\\\.\\MountPointManager", 0, 3u, 3, (__int64)v29, v11);
  if ( FileInternal == (void *)-1LL )
  {
    IsBrokeredCreateDirectoryWPresent(v12);
LABEL_53:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    return 0;
  }
  nOutBufferSize = 8;
  for ( i = 8LL; ; i = nOutBufferSize )
  {
    lpOutBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, i);
    if ( !lpOutBuffer )
    {
      CloseHandle(FileInternal);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
      v25 = 8;
      goto LABEL_50;
    }
    if ( DeviceIoControl(FileInternal, 0x6D0034u, v8, 0x208u, lpOutBuffer, nOutBufferSize, &BytesReturned, 0LL) )
      break;
    if ( NtCurrentTeb()->LastErrorValue != 234 )
    {
      CloseHandle(FileInternal);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
      goto LABEL_53;
    }
    nOutBufferSize = *lpOutBuffer + 8;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
  }
  CloseHandle(FileInternal);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  v17 = 0;
  v18 = 0;
  for ( j = 0; v18 < cchBufferLength; lpszVolumePathNames[v21] = v20 )
  {
    if ( j >= ((unsigned __int64)(unsigned int)*lpOutBuffer >> 1) - 1 )
      break;
    if ( !*((_WORD *)lpOutBuffer + j + 2) )
    {
      v24 = v18;
      ++v17;
      ++v18;
      lpszVolumePathNames[v24] = 92;
      if ( v18 == cchBufferLength )
        break;
    }
    v20 = *((_WORD *)lpOutBuffer + j++ + 2);
    v21 = v18++;
  }
  while ( j < ((unsigned __int64)(unsigned int)*lpOutBuffer >> 1) - 1 )
  {
    v23 = v17 + 1;
    if ( *((_WORD *)lpOutBuffer + j + 2) )
      v23 = v17;
    ++j;
    v17 = v23;
  }
  if ( v18 >= cchBufferLength )
  {
    v10 = 0;
    RtlSetLastWin32Error(0xEAu);
    if ( lpcchReturnLength )
      *lpcchReturnLength = v17 + (*lpOutBuffer >> 1);
  }
  else
  {
    lpszVolumePathNames[v18] = 0;
    if ( lpcchReturnLength )
      *lpcchReturnLength = v18 + 1;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
  return v10;
}
