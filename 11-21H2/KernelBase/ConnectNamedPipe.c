/*
 * XREFs of ConnectNamedPipe @ 0x180078BC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

BOOL __stdcall ConnectNamedPipe(HANDLE hNamedPipe, LPOVERLAPPED lpOverlapped)
{
  bool v4; // zf
  LPOVERLAPPED v5; // r9
  _IO_STATUS_BLOCK *IoStatusBlock; // rax
  HANDLE hEvent; // rdx
  int v8; // eax
  __int128 v10; // [rsp+50h] [rbp-18h] BYREF

  v10 = 0LL;
  if ( lpOverlapped )
  {
    v4 = ((__int64)lpOverlapped->hEvent & 1) == 0;
    v5 = 0LL;
    lpOverlapped->Internal = 259LL;
    IoStatusBlock = (_IO_STATUS_BLOCK *)lpOverlapped;
    if ( v4 )
      v5 = lpOverlapped;
    hEvent = lpOverlapped->hEvent;
  }
  else
  {
    IoStatusBlock = (_IO_STATUS_BLOCK *)&v10;
    hEvent = 0LL;
    v5 = 0LL;
  }
  v8 = NtFsControlFile(hNamedPipe, hEvent, 0LL, v5, IoStatusBlock, 0x110008u, 0LL, 0, 0LL, 0);
  if ( !lpOverlapped && v8 == 259 )
  {
    v8 = NtWaitForSingleObject(hNamedPipe, 0, 0LL);
    if ( v8 < 0 )
    {
LABEL_7:
      BaseSetLastNTError(v8);
      return 0;
    }
    v8 = v10;
  }
  if ( v8 < 0 || v8 == 259 )
    goto LABEL_7;
  return 1;
}
