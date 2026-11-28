/*
 * XREFs of UnlockFile @ 0x180064800
 * Callers:
 *     <none>
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     UnlockFileEx @ 0x180064860 (UnlockFileEx.c)
 */

BOOL __stdcall UnlockFile(
        HANDLE hFile,
        DWORD dwFileOffsetLow,
        DWORD dwFileOffsetHigh,
        DWORD nNumberOfBytesToUnlockLow,
        DWORD nNumberOfBytesToUnlockHigh)
{
  BOOL v6; // ebx
  int Internal; // eax
  struct _OVERLAPPED v9; // [rsp+30h] [rbp-28h] BYREF

  v9.Offset = dwFileOffsetLow;
  v9.OffsetHigh = dwFileOffsetHigh;
  v6 = UnlockFileEx(hFile, 0, nNumberOfBytesToUnlockLow, nNumberOfBytesToUnlockHigh, &v9);
  if ( v6 || GetLastError() != 997 )
    return v6;
  Internal = NtWaitForSingleObject(hFile, 0, 0LL);
  if ( Internal >= 0 )
  {
    Internal = v9.Internal;
    if ( SLODWORD(v9.Internal) >= 0 )
      return 1;
  }
  sub_18002BF60(Internal);
  return 0;
}
