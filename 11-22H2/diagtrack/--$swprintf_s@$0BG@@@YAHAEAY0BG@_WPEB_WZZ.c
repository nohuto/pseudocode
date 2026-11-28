/*
 * XREFs of ??$swprintf_s@$0BG@@@YAHAEAY0BG@_WPEB_WZZ @ 0x1802C26AC
 * Callers:
 *     ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z @ 0x1802C278C (-SetArgumentUInt64@CTpArgumentSet@@QEAAJPEB_W_K@Z.c)
 * Callees:
 *     vswprintf_s @ 0x180169BC8 (vswprintf_s.c)
 */

int swprintf_s<22>(wchar_t *a1, const wchar_t *a2, ...)
{
  va_list va; // [rsp+40h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x16uLL, a2, va);
}
