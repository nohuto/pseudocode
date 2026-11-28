/*
 * XREFs of StartXpsPrintJob @ 0x1800ADEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall StartXpsPrintJob(
        LPCWSTR printerName,
        LPCWSTR jobName,
        LPCWSTR outputFileName,
        HANDLE progressEvent,
        HANDLE completionEvent,
        UINT8 *printablePagesOn,
        UINT32 printablePagesOnCount,
        IXpsPrintJob **xpsPrintJob,
        IXpsPrintJobStream **documentStream,
        IXpsPrintJobStream **printTicketStream)
{
  return -2147467259;
}
