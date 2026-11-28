/*
 * XREFs of CancelIoEx @ 0x180080550
 * Callers:
 *     BasepCopyFileCancelEventCallback @ 0x1800F85C0 (BasepCopyFileCancelEventCallback.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall CancelIoEx(HANDLE hFile, LPOVERLAPPED lpOverlapped)
{
  int v2; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-18h] BYREF

  v2 = NtCancelIoFileEx(hFile, (PIO_STATUS_BLOCK)lpOverlapped, &IoStatusBlock);
  if ( v2 >= 0 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
