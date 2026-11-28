/*
 * XREFs of ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x18020BEA4
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x18010F010 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18001FC5C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18020BF4C (-SetSize@ShStrW@@QEAAJK@Z.c)
 */

HRESULT ShStrW::Printf(unsigned __int16 **this, size_t *a2, ...)
{
  unsigned int v4; // edi
  HRESULT result; // eax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  v4 = 65;
  do
  {
    v4 *= 2;
    result = ShStrW::SetSize((ShStrW *)this, v4);
    if ( result >= 0 )
      result = StringCchVPrintfW(this[17], *((unsigned int *)this + 36), a2, va);
  }
  while ( result == -2147024774 );
  return result;
}
