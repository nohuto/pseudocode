/*
 * XREFs of SHCreateThreadWithHandle @ 0x18016F2E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHCreateThreadWithHandle(
        LPTHREAD_START_ROUTINE pfnThreadProc,
        void *pData,
        SHCT_FLAGS flags,
        LPTHREAD_START_ROUTINE pfnCallback,
        HANDLE *pHandle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
