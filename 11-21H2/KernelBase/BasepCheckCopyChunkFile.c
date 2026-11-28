/*
 * XREFs of BasepCheckCopyChunkFile @ 0x1800F7D58
 * Callers:
 *     BaseCopyStream @ 0x18001E5FC (BaseCopyStream.c)
 * Callees:
 *     CreateEventA @ 0x18001E110 (CreateEventA.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     DeviceIoControl @ 0x180043530 (DeviceIoControl.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     GetOverlappedResultEx @ 0x180071FE0 (GetOverlappedResultEx.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCheckCopyChunkFile(unsigned __int64 hDevice, unsigned __int64 FileHandle, void *bAlertable)
{
  unsigned int OverlappedResult; // ebx
  DWORD nOutBufferSize; // ebx
  DWORD v8; // r12d
  wchar_t *lpOutBuffer; // rax
  wchar_t *v10; // rsi
  wchar_t *v11; // r14
  DWORD BytesReturned; // [rsp+40h] [rbp-59h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+48h] [rbp-51h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-31h] BYREF
  int OutBuffer; // [rsp+78h] [rbp-21h] BYREF
  BOOL bAlertablea; // [rsp+80h] [rbp-19h] BYREF
  char FileInformation[32]; // [rsp+88h] [rbp-11h] BYREF
  int v19; // [rsp+A8h] [rbp+Fh]

  memset(&Overlapped, 0, 24);
  Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
  if ( !Overlapped.hEvent )
    return 0;
  if ( !DeviceIoControl((HANDLE)hDevice, 0x140410u, 0LL, 0, &OutBuffer, 8u, &BytesReturned, &Overlapped)
    && (GetLastError() != 997
     || !GetOverlappedResultEx((HANDLE)(hDevice | 1), &Overlapped, &BytesReturned, 0xFFFFFFFF, 0))
    && GetLastError() == 234
    && !DeviceIoControl((HANDLE)FileHandle, 0x140410u, 0LL, 0, &bAlertablea, 8u, &BytesReturned, &Overlapped)
    && (GetLastError() != 997
     || !GetOverlappedResultEx((HANDLE)(FileHandle | 1), &Overlapped, &BytesReturned, 0xFFFFFFFF, 0))
    && GetLastError() == 234 )
  {
    nOutBufferSize = OutBuffer + 8;
    v8 = bAlertablea + 8;
    lpOutBuffer = (wchar_t *)RtlAllocateHeap(
                               NtCurrentPeb()->ProcessHeap,
                               KernelBaseGlobalData,
                               (unsigned int)(bAlertablea + 8 + OutBuffer + 8) + 8LL);
    v10 = lpOutBuffer;
    if ( lpOutBuffer )
    {
      v11 = (wchar_t *)(((unsigned __int64)lpOutBuffer + nOutBufferSize + 7) & 0xFFFFFFFFFFFFFFF8uLL);
      OverlappedResult = DeviceIoControl(
                           (HANDLE)hDevice,
                           0x140410u,
                           0LL,
                           0,
                           lpOutBuffer,
                           nOutBufferSize,
                           &BytesReturned,
                           &Overlapped);
      if ( !OverlappedResult )
      {
        if ( GetLastError() != 997 )
          goto LABEL_27;
        OverlappedResult = GetOverlappedResultEx((HANDLE)(hDevice | 1), &Overlapped, &BytesReturned, 0xFFFFFFFF, 0);
        if ( !OverlappedResult )
          goto LABEL_27;
      }
      OverlappedResult = DeviceIoControl((HANDLE)FileHandle, 0x140410u, 0LL, 0, v11, v8, &BytesReturned, &Overlapped);
      if ( !OverlappedResult )
      {
        if ( GetLastError() != 997 )
          goto LABEL_27;
        OverlappedResult = GetOverlappedResultEx((HANDLE)(FileHandle | 1), &Overlapped, &BytesReturned, 0xFFFFFFFF, 0);
        if ( !OverlappedResult )
          goto LABEL_27;
      }
      if ( *(_DWORD *)v11 != *(_DWORD *)v10 || _wcsnicmp(v10 + 2, v11 + 2, (unsigned __int64)*(unsigned int *)v10 >> 1) )
        goto LABEL_26;
      OverlappedResult = DeviceIoControl(
                           (HANDLE)hDevice,
                           0x140414u,
                           0LL,
                           0,
                           bAlertable,
                           0x20u,
                           &BytesReturned,
                           &Overlapped);
      if ( !OverlappedResult )
      {
        if ( GetLastError() != 997 )
          goto LABEL_27;
        OverlappedResult = GetOverlappedResultEx((HANDLE)(hDevice | 1), &Overlapped, &BytesReturned, 0xFFFFFFFF, 0);
        if ( !OverlappedResult )
          goto LABEL_27;
      }
      v19 = 0;
      if ( NtQueryInformationFile((HANDLE)FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation) < 0
        || (v19 & 0x4000) != 0 )
      {
LABEL_26:
        OverlappedResult = 0;
      }
      else
      {
        OverlappedResult = 1;
      }
LABEL_27:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      goto LABEL_29;
    }
  }
  OverlappedResult = 0;
LABEL_29:
  if ( Overlapped.hEvent )
    CloseHandle(Overlapped.hEvent);
  return OverlappedResult;
}
