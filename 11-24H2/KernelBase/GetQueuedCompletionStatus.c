/*
 * XREFs of GetQueuedCompletionStatus @ 0x18001B0D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetQueuedCompletionStatus(
        HANDLE CompletionPort,
        LPDWORD lpNumberOfBytesTransferred,
        PULONG_PTR lpCompletionKey,
        LPOVERLAPPED *lpOverlapped,
        DWORD dwMilliseconds)
{
  LARGE_INTEGER *Timeout; // rax
  NTSTATUS v8; // eax
  __int64 Status; // rcx
  LARGE_INTEGER v11; // [rsp+30h] [rbp-28h] BYREF
  PVOID CompletionContext; // [rsp+38h] [rbp-20h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-18h] BYREF

  v11.QuadPart = 0LL;
  CompletionContext = 0LL;
  IoStatusBlock = 0LL;
  if ( dwMilliseconds == -1 )
  {
    Timeout = 0LL;
  }
  else
  {
    Timeout = &v11;
    v11.QuadPart = -10000LL * dwMilliseconds;
  }
  v8 = NtRemoveIoCompletion(CompletionPort, (PVOID *)lpCompletionKey, &CompletionContext, &IoStatusBlock, Timeout);
  if ( v8 < 0 || v8 == 258 || v8 == 128 )
  {
    *lpOverlapped = 0LL;
    if ( v8 == 258 )
    {
      RtlSetLastWin32Error(0x102u);
      return 0;
    }
    if ( v8 == 128 )
    {
      RtlSetLastWin32Error(0x2DFu);
      return 0;
    }
    Status = (unsigned int)v8;
LABEL_7:
    BaseSetLastNTError(Status);
    return 0;
  }
  *lpOverlapped = (LPOVERLAPPED)CompletionContext;
  *lpNumberOfBytesTransferred = IoStatusBlock.Information;
  Status = (unsigned int)IoStatusBlock.Status;
  if ( IoStatusBlock.Status < 0 )
    goto LABEL_7;
  return 1;
}
