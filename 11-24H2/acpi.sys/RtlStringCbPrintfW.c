/*
 * XREFs of RtlStringCbPrintfW
 * Callers:
 *     ACPIBusIrpQueryDeviceId
 *     ACPIBusIrpQueryInstanceId
 * Callees:
 *     RtlStringVPrintfWorkerW_0
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    return RtlStringVPrintfWorkerW_0(pszDest, v3, 0LL, pszFormat, va);
  }
  result = STATUS_INVALID_PARAMETER;
  if ( v3 )
  {
    *pszDest = 0;
  }
  return result;
}
