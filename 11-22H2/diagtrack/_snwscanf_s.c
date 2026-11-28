/*
 * XREFs of _snwscanf_s @ 0x180169DE4
 * Callers:
 *     ?UtilCustomizeBuildLabEx@@YAJPEAV?$basic_string@_WU?$char_traits@_W@utl@@V?$allocator@_W@2@@utl@@PEB_WK@Z @ 0x1802C14E0 (-UtilCustomizeBuildLabEx@@YAJPEAV-$basic_string@_WU-$char_traits@_W@utl@@V-$allocator@_W@2@@utl@.c)
 *     SiGetBootDeviceName @ 0x180340EF0 (SiGetBootDeviceName.c)
 *     SiIsWinPeHardDiskZeroUfdBoot @ 0x180342BF8 (SiIsWinPeHardDiskZeroUfdBoot.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x1801686E4 (__local_stdio_scanf_options.c)
 *     _o___stdio_common_vswscanf_0 @ 0x18016994E (_o___stdio_common_vswscanf_0.c)
 */

int snwscanf_s(const wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  unsigned __int64 *v6; // rax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v6 | 1, Buffer, BufferCount, Format, 0LL, va);
}
