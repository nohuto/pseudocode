/*
 * XREFs of _vsnwprintf_s @ 0x1801693C0
 * Callers:
 *     ??$_AppendVsprintImpl@V?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@_W@tlx@@YAJAEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WPEAD@Z @ 0x1802BF5B8 (--$_AppendVsprintImpl@V-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@@_W@tlx@@Y.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180167FA4 (__local_stdio_printf_options.c)
 *     __stdio_common_vsnwprintf_s @ 0x1801691E2 (__stdio_common_vsnwprintf_s.c)
 */

int __cdecl vsnwprintf_s(
        wchar_t *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const wchar_t *const Format,
        va_list ArgList)
{
  unsigned __int64 *v9; // rax
  int result; // eax

  v9 = _local_stdio_printf_options();
  result = _stdio_common_vsnwprintf_s(*v9, Buffer, BufferCount, MaxCount, Format, 0LL, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
