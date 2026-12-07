/*
 * XREFs of _vsnwprintf
 * Callers:
 *     RtlStringCbPrintfW
 *     RtlStringCchPrintfExW
 *     RtlStringCchPrintfW
 *     RtlStringVPrintfWorkerW
 *     RtlUnicodeStringPrintfEx
 *     RtlWideCharArrayVPrintfWorker
 *     StringCchPrintfW
 *     StringVPrintfWorkerW
 * Callees:
 *     _vsnwprintf_l
 */

int __cdecl vsnwprintf(wchar_t *Dest, size_t Count, const wchar_t *Format, va_list Args)
{
  return vsnwprintf_l(Dest, Count, Format, 0LL, Args);
}
