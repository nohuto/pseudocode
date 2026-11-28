/*
 * XREFs of swscanf @ 0x18005EC44
 * Callers:
 *     ?GetLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18013B794 (-GetLangId@InputMethodUtil@@YAGAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z @ 0x18029DC08 (-ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x18005D854 (__local_stdio_scanf_options.c)
 *     _o___stdio_common_vswscanf_0 @ 0x18005EA5E (_o___stdio_common_vswscanf_0.c)
 */

int swscanf(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, 0LL, va);
}
