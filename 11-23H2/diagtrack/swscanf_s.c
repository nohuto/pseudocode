/*
 * XREFs of swscanf_s @ 0x180169660
 * Callers:
 *     _lambda_c4ab034a5eb5235b1a8b61b599bd6bbb_::operator() @ 0x1800D61F8 (_lambda_c4ab034a5eb5235b1a8b61b599bd6bbb_--operator().c)
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x1801AAC54 (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 *     ?PreciseUtc8601ToFileTime@Time@Utils@Diagnostics@Microsoft@@SA?AU_FILETIME@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801DF9F4 (-PreciseUtc8601ToFileTime@Time@Utils@Diagnostics@Microsoft@@SA-AU_FILETIME@@AEBV-$basic_string@_.c)
 *     ?PointerCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18033D8E4 (-PointerCompareFields@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x180167FB4 (__local_stdio_scanf_options.c)
 *     _o___stdio_common_vswscanf_0 @ 0x18016921E (_o___stdio_common_vswscanf_0.c)
 */

int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, 0LL, va);
}
