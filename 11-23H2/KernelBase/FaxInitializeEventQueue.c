/*
 * XREFs of FaxInitializeEventQueue @ 0x18018FE00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxInitializeEventQueue(
        HANDLE FaxHandle,
        HANDLE CompletionPort,
        ULONG_PTR CompletionKey,
        HWND hWnd,
        UINT MessageStart)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
