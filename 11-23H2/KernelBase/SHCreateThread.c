/*
 * XREFs of SHCreateThread @ 0x18019CAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHCreateThread(
        LPTHREAD_START_ROUTINE pfnThreadProc,
        void *pData,
        SHCT_FLAGS flags,
        LPTHREAD_START_ROUTINE pfnCallback)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
