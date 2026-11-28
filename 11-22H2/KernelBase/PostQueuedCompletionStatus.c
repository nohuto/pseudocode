/*
 * XREFs of PostQueuedCompletionStatus @ 0x1800697B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall PostQueuedCompletionStatus(
        HANDLE CompletionPort,
        DWORD dwNumberOfBytesTransferred,
        ULONG_PTR dwCompletionKey,
        LPOVERLAPPED lpOverlapped)
{
  BOOL v4; // ebx
  int v5; // eax

  v4 = 1;
  v5 = NtSetIoCompletion(CompletionPort, (PVOID)dwCompletionKey, lpOverlapped, 0, dwNumberOfBytesTransferred);
  if ( v5 < 0 )
  {
    sub_18002BF60(v5);
    return 0;
  }
  return v4;
}
