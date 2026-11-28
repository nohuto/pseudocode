/*
 * XREFs of BasepGetVolumeNameFromReparsePoint @ 0x1800293F0
 * Callers:
 *     GetVolumePathNameInternalW @ 0x18002720C (GetVolumePathNameInternalW.c)
 *     BasepGetVolumeNameForVolumeMountPoint @ 0x180028038 (BasepGetVolumeNameForVolumeMountPoint.c)
 *     GetDriveTypeW @ 0x180028230 (GetDriveTypeW.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     CreateFileW @ 0x180029F60 (CreateFileW.c)
 *     CreateFileInternal @ 0x18002A0E0 (CreateFileInternal.c)
 *     DeviceIoControl @ 0x18002B8E0 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     GetFinalPathNameByHandleW @ 0x18008BC90 (GetFinalPathNameByHandleW.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     IsBrokeredCreateDirectoryWPresent @ 0x1800B3FB4 (IsBrokeredCreateDirectoryWPresent.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall BasepGetVolumeNameFromReparsePoint(
        LPCWSTR lpFileName,
        LPWSTR lpszFilePath,
        DWORD cchFilePath,
        _DWORD *a4)
{
  __int64 v4; // r15
  unsigned int v8; // esi
  void *v9; // rbx
  unsigned __int16 *lpOutBuffer; // r13
  size_t v11; // r8
  WCHAR v12; // dx
  ULONG v13; // ecx
  DWORD LastError; // ebx
  char DirectoryWPresent; // al
  ULONG File2; // eax
  HANDLE FileW; // rax
  DWORD FinalPathNameByHandleW; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-49h] BYREF
  __int64 FileInternal; // [rsp+48h] [rbp-41h]
  __int64 v22[2]; // [rsp+50h] [rbp-39h] BYREF
  __m128i si128; // [rsp+60h] [rbp-29h]
  _BYTE OutBuffer[32]; // [rsp+70h] [rbp-19h] BYREF

  v4 = cchFilePath;
  v8 = 1;
  if ( lpszFilePath && cchFilePath )
    *lpszFilePath = 0;
  v22[0] = 0x8000000020LL;
  v22[1] = 35651584LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffff0000000000000000);
  FileInternal = CreateFileInternal(lpFileName, (__int64)v22, 0);
  v9 = (void *)FileInternal;
  if ( FileInternal == -1 )
  {
    LastError = GetLastError();
    DirectoryWPresent = IsBrokeredCreateDirectoryWPresent();
    if ( LastError == 5 )
    {
      if ( DirectoryWPresent )
      {
        if ( !RtlIsThreadWithinLoaderCallout()
          && (NtCurrentPeb()->BitField & 0x20) != 0
          && (NtCurrentTeb()->SameTebFlags & 0x1000) == 0
          && (NtCurrentTeb()->SameTebFlags & 0x2000) == 0
          && (NtCurrentTeb()->SameTebFlags & 0x8000u) == 0 )
        {
          File2 = BrokeredCreateFile2(0LL, lpFileName, 0LL);
          if ( File2 )
            RtlSetLastWin32Error(File2);
        }
      }
    }
    v9 = (void *)FileInternal;
  }
  if ( v9 == (void *)-1LL )
  {
    if ( a4 )
      *a4 = 0;
    return 0;
  }
  if ( a4 )
    *a4 = 1;
  if ( !DeviceIoControl(v9, 0x900A8u, 0LL, 0, OutBuffer, 0x1Cu, &BytesReturned, 0LL)
    && NtCurrentTeb()->LastErrorValue != 234 )
  {
    v8 = 0;
LABEL_22:
    CloseHandle(v9);
    return v8;
  }
  RtlSetLastWin32Error(0);
  lpOutBuffer = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x4000uLL);
  if ( !lpOutBuffer )
  {
    RtlSetLastWin32Error(8u);
    v8 = 0;
    goto LABEL_22;
  }
  if ( !DeviceIoControl(v9, 0x900A8u, 0LL, 0, lpOutBuffer, 0x4000u, &BytesReturned, 0LL) )
  {
    v8 = 0;
    goto LABEL_21;
  }
  if ( *(_DWORD *)lpOutBuffer != -1610612733 )
  {
    if ( *(_DWORD *)lpOutBuffer == -1610612724 || *(_DWORD *)lpOutBuffer == -1610612711 )
    {
      CloseHandle(v9);
      FileW = CreateFileW(lpFileName, 0, 3u, 0LL, 3u, 0x2000080u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      v9 = FileW;
      if ( FileW != (HANDLE)-1LL )
      {
        FinalPathNameByHandleW = GetFinalPathNameByHandleW(FileW, lpszFilePath, v4, 0);
        v8 = 0;
        if ( FinalPathNameByHandleW )
        {
          if ( FinalPathNameByHandleW <= (unsigned int)v4 && FinalPathNameByHandleW >= 4 )
          {
            if ( *lpszFilePath == 92 && lpszFilePath[1] == 92 && lpszFilePath[2] == 63 && lpszFilePath[3] == 92 )
              lpszFilePath[1] = 63;
            RtlSetLastWin32Error(0x57u);
            goto LABEL_21;
          }
          RtlSetLastWin32Error(0xCEu);
        }
        *lpszFilePath = 0;
        goto LABEL_21;
      }
      if ( a4 )
        *a4 = 0;
    }
    else
    {
      BaseSetLastNTError(3221225523LL);
    }
    v8 = 0;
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
    v13 = 87;
LABEL_20:
    RtlSetLastWin32Error(v13);
    v8 = 0;
  }
LABEL_21:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpOutBuffer);
  if ( v9 != (void *)-1LL )
    goto LABEL_22;
  return v8;
}
