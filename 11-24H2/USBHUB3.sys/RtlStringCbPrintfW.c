/*
 * XREFs of RtlStringCbPrintfW
 * Callers:
 *     HUBMISC_GenerateControllerSuffix
 *     HUBMISC_QueryKseDeviceFlags
 *     HUBMISC_ReportPnPFailureProblem
 *     HUBPDO_EvtDeviceWdmIrpQueryDeviceTextPreprocess
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  NTSTATUS v5; // edi
  unsigned __int64 v6; // rsi
  int v7; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    v6 = v3 - 1;
    v5 = 0;
    v7 = _vsnwprintf(pszDest, v3 - 1, pszFormat, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      v5 = STATUS_BUFFER_OVERFLOW;
    }
    else if ( v7 != v6 )
    {
      return v5;
    }
    pszDest[v6] = 0;
    return v5;
  }
  v5 = STATUS_INVALID_PARAMETER;
  if ( v3 )
  {
    *pszDest = 0;
  }
  return v5;
}
