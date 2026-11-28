/*
 * XREFs of SetWindowFeedbackSetting @ 0x1801A50E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl SetWindowFeedbackSetting(
        HWND hwnd,
        FEEDBACK_TYPE feedback,
        DWORD dwFlags,
        UINT32 size,
        const void *configuration)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
