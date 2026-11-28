/*
 * XREFs of RtlStringCchPrintfW @ 0x1C0008844
 * Callers:
 *     PciRegisterVideoAdapterBus @ 0x1C000B7FC (PciRegisterVideoAdapterBus.c)
 *     PciQueryDeviceText @ 0x1C004DE90 (PciQueryDeviceText.c)
 *     PciGetMessageRangeElements @ 0x1C00765B0 (PciGetMessageRangeElements.c)
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCchPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v4; // rsi
  NTSTATUS v5; // edi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    v4 = cchDest - 1;
    v5 = 0;
    v6 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v4 )
    {
      v5 = -2147483643;
    }
    else if ( v6 != v4 )
    {
      return v5;
    }
    pszDest[v4] = 0;
    return v5;
  }
  v5 = -1073741811;
  if ( cchDest )
    *pszDest = 0;
  return v5;
}
