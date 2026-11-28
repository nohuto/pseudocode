/*
 * XREFs of FaxSendDocumentA @ 0x180190040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSendDocumentA(
        HANDLE FaxHandle,
        LPCSTR FileName,
        PFAX_JOB_PARAMA JobParams,
        const FAX_COVERPAGE_INFOA *CoverpageInfo,
        LPDWORD FaxJobId)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
