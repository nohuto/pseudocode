/*
 * XREFs of FindNextPrinterChangeNotification @ 0x18017C8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FindNextPrinterChangeNotification(
        HANDLE hChange,
        PDWORD pdwChange,
        LPVOID pvReserved,
        LPVOID *ppPrinterNotifyInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
