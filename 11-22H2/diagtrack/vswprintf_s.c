/*
 * XREFs of vswprintf_s @ 0x180169BC8
 * Callers:
 *     ??$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ @ 0x18011102C (--$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ.c)
 *     ??$swprintf_s@$0L@@@YAHAEAY0L@_WPEB_WZZ @ 0x180148EE0 (--$swprintf_s@$0L@@@YAHAEAY0L@_WPEB_WZZ.c)
 *     ??$swprintf_s@$0BG@@@YAHAEAY0BG@_WPEB_WZZ @ 0x1802C26AC (--$swprintf_s@$0BG@@@YAHAEAY0BG@_WPEB_WZZ.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x1801686D4 (__local_stdio_printf_options.c)
 *     __stdio_common_vswprintf_s @ 0x180169942 (__stdio_common_vswprintf_s.c)
 */

int __cdecl vswprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v8, Buffer, BufferCount, Format, 0LL, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
