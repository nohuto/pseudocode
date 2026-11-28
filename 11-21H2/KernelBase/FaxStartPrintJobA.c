/*
 * XREFs of FaxStartPrintJobA @ 0x1801630F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxStartPrintJobA(
        LPCSTR PrinterName,
        const FAX_PRINT_INFOA *PrintInfo,
        LPDWORD FaxJobId,
        PFAX_CONTEXT_INFOA FaxContextInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
