/*
 * XREFs of GetWindowFeedbackSetting @ 0x1801A3840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __cdecl GetWindowFeedbackSetting(HWND hwnd, FEEDBACK_TYPE feedback, DWORD dwFlags, UINT32 *pSize, void *config)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
