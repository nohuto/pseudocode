/*
 * XREFs of _vsnwprintf
 * Callers:
 *     RtlStringCbPrintfW
 *     RtlStringCchPrintfW
 *     RtlStringVPrintfWorkerW
 *     RtlStringVPrintfWorkerW_0
 *     StringCbPrintfW
 *     StringCchPrintfW
 * Callees:
 *     _vsnwprintf_l
 */

int __cdecl vsnwprintf(wchar_t *Buffer, size_t BufferCount, const wchar_t *Format, va_list Args)
{
  return vsnwprintf_l(Buffer, BufferCount, Format, 0LL, Args);
}
