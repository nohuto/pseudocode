/*
 * XREFs of _vscwprintf @ 0x18017A3AC
 * Callers:
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WPEAD@Z @ 0x180131E48 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x1802866A4 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180178ED4 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vswprintf_0 @ 0x18017A136 (_o___stdio_common_vswprintf_0.c)
 */

int __cdecl vscwprintf(const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v4; // rax
  int result; // eax

  v4 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v4 | 2, 0LL, 0LL, Format, 0LL, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
