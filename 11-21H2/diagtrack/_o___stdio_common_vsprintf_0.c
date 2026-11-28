/*
 * XREFs of _o___stdio_common_vsprintf_0 @ 0x18017A11E
 * Callers:
 *     _vsnprintf @ 0x18017A5B8 (_vsnprintf.c)
 *     _snprintf @ 0x18017A6E8 (_snprintf.c)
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
