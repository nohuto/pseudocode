/*
 * XREFs of ShutdownBlockReasonCreate @ 0x1801A5260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ShutdownBlockReasonCreate(HWND hWnd, LPCWSTR pwszReason)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
