/*
 * XREFs of _vsnwprintf
 * Callers:
 *     RtlStringVPrintfWorkerW
 *     RtlWideCharArrayVPrintfWorker
 * Callees:
 *     _vsnwprintf_l
 */

__int64 __fastcall vsnwprintf(wchar_t *string, unsigned __int64 count, wchar_t *format, char *ap)
{
  return vsnwprintf_l(string, count, format, 0LL, ap);
}
