/*
 * XREFs of FaxSendDocumentW @ 0x180162A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSendDocumentW(
        HANDLE FaxHandle,
        LPCWSTR FileName,
        PFAX_JOB_PARAMW JobParams,
        const FAX_COVERPAGE_INFOW *CoverpageInfo,
        LPDWORD FaxJobId)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
