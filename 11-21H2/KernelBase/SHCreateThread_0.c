/*
 * XREFs of SHCreateThread_0 @ 0x180170770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHCreateThread_0(
        LPTHREAD_START_ROUTINE pfnThreadProc,
        void *pData,
        SHCT_FLAGS flags,
        LPTHREAD_START_ROUTINE pfnCallback)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
