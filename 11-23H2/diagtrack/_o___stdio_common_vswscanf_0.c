/*
 * XREFs of _o___stdio_common_vswscanf_0 @ 0x18016921E
 * Callers:
 *     swscanf_s @ 0x180169660 (swscanf_s.c)
 *     _snwscanf_s @ 0x1801696B4 (_snwscanf_s.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl o___stdio_common_vswscanf_0(
        unsigned __int64 Options,
        const wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vswscanf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}
