/*
 * XREFs of swscanf_s @ 0x1800100FC
 * Callers:
 *     ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x180068C14 (-LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z.c)
 *     ?ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z @ 0x1802101FC (-ConvertDateToSystemTime@CProviderUtils@@SAJPEBGPEAU_SYSTEMTIME@@@Z.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x18000EBE4 (__local_stdio_scanf_options.c)
 *     _o___stdio_common_vswscanf_0 @ 0x18000FE2A (_o___stdio_common_vswscanf_0.c)
 */

int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, 0LL, va);
}
