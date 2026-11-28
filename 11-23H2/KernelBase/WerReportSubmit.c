/*
 * XREFs of WerReportSubmit @ 0x1801A72C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerReportSubmit(
        HREPORT hReportHandle,
        WER_CONSENT consent,
        DWORD dwFlags,
        PWER_SUBMIT_RESULT pSubmitResult)
{
  if ( pSubmitResult )
    *pSubmitResult = WerReportFailed;
  return -2147467259;
}
