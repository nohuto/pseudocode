/*
 * XREFs of _o___stdio_common_vsprintf_0 @ 0x1801691EE
 * Callers:
 *     _vsnprintf @ 0x180169708 (_vsnprintf.c)
 *     snprintf @ 0x180169838 (snprintf.c)
 *     _snprintf @ 0x180169894 (_snprintf.c)
 *     _scprintf @ 0x1801698F0 (_scprintf.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl o___stdio_common_vsprintf_0(
        unsigned __int64 Options,
        char *Buffer,
        size_t BufferCount,
        const char *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vsprintf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}
