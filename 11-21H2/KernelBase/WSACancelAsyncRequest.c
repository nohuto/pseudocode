/*
 * XREFs of WSACancelAsyncRequest @ 0x18017E5D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSACancelAsyncRequest(HANDLE hAsyncTaskHandle)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
