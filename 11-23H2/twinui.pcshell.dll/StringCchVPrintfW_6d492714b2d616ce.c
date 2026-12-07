/*
 * XREFs of ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 * Callers:
 *     ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z
 * Callees:
 *     StringVPrintfWorkerW_0
 */

HRESULT __fastcall StringCchVPrintfW(unsigned __int16 *a1, size_t a2, size_t *a3, va_list argList)
{
  HRESULT result; // eax

  if ( a2 - 1 <= 0x7FFFFFFE )
  {
    return StringVPrintfWorkerW_0(a1, a2, a3, (STRSAFE_LPCWSTR)a3, argList);
  }
  result = -2147024809;
  if ( a2 )
  {
    *a1 = 0;
  }
  return result;
}
