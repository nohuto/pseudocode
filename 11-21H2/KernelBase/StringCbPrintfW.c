/*
 * XREFs of StringCbPrintfW @ 0x18003198C
 * Callers:
 *     _KernelBaseBaseDllInitialize @ 0x180033C84 (_KernelBaseBaseDllInitialize.c)
 *     PerfpRegisterCounterSet @ 0x1800B146C (PerfpRegisterCounterSet.c)
 * Callees:
 *     StringVPrintfWorkerW @ 0x180013AE0 (StringVPrintfWorkerW.c)
 */

HRESULT StringCbPrintfW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  HRESULT result; // eax
  va_list va; // [rsp+58h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
    return StringVPrintfWorkerW(pszDest, v3, (size_t *)pszFormat, pszFormat, va);
  result = -2147024809;
  if ( v3 )
    *pszDest = 0;
  return result;
}
