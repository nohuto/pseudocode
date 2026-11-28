/*
 * XREFs of FindFirstPrinterChangeNotification @ 0x1801AA360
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
