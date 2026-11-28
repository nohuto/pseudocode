/*
 * XREFs of FaxStartPrintJobW @ 0x1801907F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxStartPrintJobW(
        LPCWSTR PrinterName,
        const FAX_PRINT_INFOW *PrintInfo,
        LPDWORD FaxJobId,
        PFAX_CONTEXT_INFOW FaxContextInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
