/*
 * XREFs of _vsnprintf
 * Callers:
 *     RtlStringCbVPrintfA
 *     RtlStringCchPrintfA
 *     RtlStringVPrintfWorkerA
 * Callees:
 *     _vsnprintf_l
 */

int __cdecl vsnprintf(char *Dest, size_t Count, const char *Format, va_list Args)
{
  return vsnprintf_l(Dest, Count, Format, 0LL, Args);
}
