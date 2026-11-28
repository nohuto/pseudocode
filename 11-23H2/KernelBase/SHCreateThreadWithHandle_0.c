/*
 * XREFs of SHCreateThreadWithHandle_0 @ 0x18019E010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHCreateThreadWithHandle_0(
        LPTHREAD_START_ROUTINE pfnThreadProc,
        void *pData,
        SHCT_FLAGS flags,
        LPTHREAD_START_ROUTINE pfnCallback,
        HANDLE *pHandle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
