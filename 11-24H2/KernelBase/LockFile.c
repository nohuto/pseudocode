/*
 * XREFs of LockFile @ 0x1800F7190
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall LockFile(
        HANDLE hFile,
        DWORD dwFileOffsetLow,
        DWORD dwFileOffsetHigh,
        DWORD nNumberOfBytesToLockLow,
        DWORD nNumberOfBytesToLockHigh)
{
  int Status; // eax
  LARGE_INTEGER v8; // [rsp+50h] [rbp-28h] BYREF
  LARGE_INTEGER v9; // [rsp+58h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK v10; // [rsp+60h] [rbp-18h] BYREF

  v8.LowPart = nNumberOfBytesToLockLow;
  v8.HighPart = nNumberOfBytesToLockHigh;
  v9.LowPart = dwFileOffsetLow;
  v9.HighPart = dwFileOffsetHigh;
  v10 = 0LL;
  Status = NtLockFile(hFile, 0LL, 0LL, 0LL, &v10, &v9, &v8, 0, 1u, 1u);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(hFile, 0, 0LL);
    if ( Status < 0 )
      goto LABEL_4;
    Status = v10.Status;
  }
  if ( Status >= 0 )
    return 1;
LABEL_4:
  BaseSetLastNTError(Status);
  return 0;
}
