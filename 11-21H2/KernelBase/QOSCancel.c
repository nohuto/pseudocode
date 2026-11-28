/*
 * XREFs of QOSCancel @ 0x18016CDC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall QOSCancel(HANDLE QOSHandle, LPOVERLAPPED Overlapped)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
