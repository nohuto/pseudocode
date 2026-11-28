/*
 * XREFs of SetupScanFileQueueW @ 0x18019C5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetupScanFileQueueW(
        HSPFILEQ FileQueue,
        DWORD Flags,
        HWND Window,
        PSP_FILE_CALLBACK_W CallbackRoutine,
        PVOID CallbackContext,
        PDWORD Result)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
