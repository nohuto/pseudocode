/*
 * XREFs of swscanf_s @ 0x18000D7AC
 * Callers:
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x18006934C (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z @ 0x18023DDD0 (-ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x18000C274 (__local_stdio_scanf_options.c)
 *     _o___stdio_common_vswscanf_0 @ 0x18000D4D2 (_o___stdio_common_vswscanf_0.c)
 */

int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, 0LL, va);
}
