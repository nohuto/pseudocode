/*
 * XREFs of _snprintf @ 0x180169FC4
 * Callers:
 *     ?RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z @ 0x18005A9D0 (-RenderValue@JsonRenderer@@AEAAXAEBVJsonConstIterator@@@Z.c)
 *     ?RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z @ 0x18005B660 (-RenderStructure@JsonRenderer@@AEAAXAEBVJsonConstIterator@@_N@Z.c)
 *     ?RenderCustom@JsonRenderer@@MEAAXAEAV?$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z @ 0x1802E3720 (-RenderCustom@JsonRenderer@@MEAAXAEAV-$PodVector@D@JsonInternal@@AEBVJsonConstIterator@@@Z.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x1801686D4 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vsprintf_0 @ 0x18016991E (_o___stdio_common_vsprintf_0.c)
 */

int snprintf(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = o___stdio_common_vsprintf_0(*v6 | 1, Buffer, BufferCount, Format, 0LL, va);
  if ( result < 0 )
    return -1;
  return result;
}
