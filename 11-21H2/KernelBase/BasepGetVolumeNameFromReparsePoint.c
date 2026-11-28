/*
 * XREFs of BasepGetVolumeNameFromReparsePoint @ 0x1800419D0
 * Callers:
 *     GetVolumePathNameInternalW @ 0x18003EB28 (GetVolumePathNameInternalW.c)
 *     BasepGetVolumeNameForVolumeMountPoint @ 0x1800425AC (BasepGetVolumeNameForVolumeMountPoint.c)
 *     GetDriveTypeW @ 0x1800427A0 (GetDriveTypeW.c)
 * Callees:
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     CreateFileW @ 0x180041D60 (CreateFileW.c)
 *     CreateFileInternal @ 0x180041E00 (CreateFileInternal.c)
 *     DeviceIoControl @ 0x180043530 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     GetFinalPathNameByHandleW @ 0x180092920 (GetFinalPathNameByHandleW.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B9228 (IsBrokeredCreateDirectoryWPresent.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall BasepGetVolumeNameFromReparsePoint(
        LPCWSTR lpFileName,
        LPWSTR lpszFilePath,
        DWORD cchFilePath,
        _DWORD *a4)
{
  __int64 v4; // rbp
  unsigned int v8; // edi
  void *FileInternal; // r14
  unsigned __int16 *lpOutBuffer; // r15
  size_t v11; // r8
  WCHAR v12; // dx
  ULONG v13; // ecx
  HANDLE FileW; // rax
  DWORD FinalPathNameByHandleW; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-98h] BYREF
  __int64 v18[2]; // [rsp+48h] [rbp-90h] BYREF
  __m128i si128; // [rsp+58h] [rbp-80h]
  _BYTE OutBuffer[32]; // [rsp+68h] [rbp-70h] BYREF

  v4 = cchFilePath;
  v8 = 1;
  if ( lpszFilePath && cchFilePath )
    *lpszFilePath = 0;
  v18[0] = 0x8000000020LL;
  v18[1] = 35651584LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
  FileInternal = (void *)CreateFileInternal(lpFileName, (__int64)v18, 0);
  if ( FileInternal == (void *)-1LL )
  {
    GetLastError();
    IsBrokeredCreateDirectoryWPresent();
    if ( a4 )
      *a4 = 0;
    return 0;
  }
  if ( a4 )
    *a4 = 1;
  if ( !DeviceIoControl(FileInternal, 0x900A8u, 0LL, 0, OutBuffer, 0x1Cu, &BytesReturned, 0LL)
    && NtCurrentTeb()->LastErrorValue != 234 )
  {
    goto LABEL_9;
  }
  RtlSetLastWin32Error(0);
  lpOutBuffer = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  if ( !lpOutBuffer )
  {
    RtlSetLastWin32Error(8u);
LABEL_9:
    v8 = 0;
LABEL_23:
    CloseHandle(FileInternal);
    return v8;
  }
  if ( !DeviceIoControl(FileInternal, 0x900A8u, 0LL, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0LL) )
    goto LABEL_21;
  if ( *(_DWORD *)lpOutBuffer != -1610612733 )
  {
    if ( *(_DWORD *)lpOutBuffer != -1610612724 && *(_DWORD *)lpOutBuffer != -1610612711 )
    {
      BaseSetLastNTError(3221225523LL);
      goto LABEL_21;
    }
    CloseHandle(FileInternal);
    FileW = CreateFileW(lpFileName, 0, 3u, 0LL, 3u, 0x2000080u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
    FileInternal = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      if ( a4 )
        *a4 = 0;
      goto LABEL_21;
    }
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(FileW, lpszFilePath, v4, 0);
    if ( FinalPathNameByHandleW )
    {
      if ( FinalPathNameByHandleW <= (unsigned int)v4 && FinalPathNameByHandleW >= 4 )
      {
        if ( *lpszFilePath == 92 && lpszFilePath[1] == 92 && lpszFilePath[2] == 63 && lpszFilePath[3] == 92 )
          lpszFilePath[1] = 63;
        goto LABEL_19;
      }
      RtlSetLastWin32Error(0xCEu);
    }
    *lpszFilePath = 0;
    goto LABEL_21;
  }
  v11 = lpOutBuffer[5];
  if ( 2 * v4 < v11 + 2
    || !(_WORD)v11
    || (memcpy_0(lpszFilePath, (char *)lpOutBuffer + lpOutBuffer[4] + 16, v11), (unsigned int)v4 < 2) )
  {
    v13 = 206;
    goto LABEL_20;
  }
  v12 = lpszFilePath[1];
  lpszFilePath[1] = 92;
  lpszFilePath[(unsigned __int64)lpOutBuffer[5] >> 1] = 0;
  if ( lpOutBuffer[5] != 96 && (lpOutBuffer[5] != 98 || lpszFilePath[48] != 92)
    || *lpszFilePath != 92
    || lpszFilePath[1] != 63 && lpszFilePath[1] != 92
    || lpszFilePath[2] != 63
    || lpszFilePath[3] != 92
    || lpszFilePath[4] != 86
    || lpszFilePath[5] != 111
    || lpszFilePath[6] != 108
    || lpszFilePath[7] != 117
    || lpszFilePath[8] != 109
    || lpszFilePath[9] != 101
    || lpszFilePath[10] != 123
    || lpszFilePath[19] != 45
    || lpszFilePath[24] != 45
    || lpszFilePath[29] != 45
    || lpszFilePath[34] != 45
    || lpszFilePath[47] != 125
    || lpOutBuffer[5] != 98
    || lpszFilePath[1] != 92 )
  {
    lpszFilePath[1] = v12;
LABEL_19:
    v13 = 87;
LABEL_20:
    RtlSetLastWin32Error(v13);
LABEL_21:
    v8 = 0;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
  if ( FileInternal != (void *)-1LL )
    goto LABEL_23;
  return v8;
}
