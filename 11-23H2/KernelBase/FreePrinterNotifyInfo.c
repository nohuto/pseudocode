/*
 * XREFs of FreePrinterNotifyInfo @ 0x1801AA3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FreePrinterNotifyInfo(PPRINTER_NOTIFY_INFO pPrinterNotifyInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
