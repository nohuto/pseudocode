/*
 * XREFs of _scprintf @ 0x18016A020
 * Callers:
 *     ??$CreateBucketBoundaryString@N@ITriggerInst@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBVJsonValue@@@Z @ 0x18027D4F0 (--$CreateBucketBoundaryString@N@ITriggerInst@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x1801686D4 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vsprintf_0 @ 0x18016991E (_o___stdio_common_vsprintf_0.c)
 */

int scprintf(const char *const Format, ...)
{
  unsigned __int64 *v2; // rax
  int result; // eax
  va_list va; // [rsp+58h] [rbp+10h] BYREF

  va_start(va, Format);
  v2 = _local_stdio_printf_options();
  result = o___stdio_common_vsprintf_0(*v2 | 2, 0LL, 0LL, Format, 0LL, va);
  if ( result < 0 )
    return -1;
  return result;
}
