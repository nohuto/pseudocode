/*
 * XREFs of WSACancelAsyncRequest @ 0x1801AC0C0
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
