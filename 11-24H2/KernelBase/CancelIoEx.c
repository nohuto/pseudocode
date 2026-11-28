/*
 * XREFs of CancelIoEx @ 0x1800F88F0
 * Callers:
 *     BasepCopyFileCancelEventCallback @ 0x18012CA40 (BasepCopyFileCancelEventCallback.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall CancelIoEx(HANDLE hFile, LPOVERLAPPED lpOverlapped)
{
  int v2; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  v2 = NtCancelIoFileEx(hFile, (PIO_STATUS_BLOCK)lpOverlapped, &IoStatusBlock);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
