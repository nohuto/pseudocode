/*
 * XREFs of FindFirstPrinterChangeNotification @ 0x18017C8C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall FindFirstPrinterChangeNotification(
        HANDLE hPrinter,
        DWORD fdwFilter,
        DWORD fdwOptions,
        PVOID pPrinterNotifyOptions)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
