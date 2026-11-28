/*
 * XREFs of ?Printf@ShStrW@@QEAAJPEBGZZ @ 0x18064333C
 * Callers:
 *     ?SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z @ 0x180429BE0 (-SHGetParsingNameFromPropertyStore@@YAJPEBGPEAUINamedPropertyStore@@PEAPEAG@Z.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x1800B5F44 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1801DBAEC (-SetSize@ShStrW@@QEAAJK@Z.c)
 */

__int64 ShStrW::Printf(unsigned __int16 **this, const unsigned __int16 *a2, ...)
{
  unsigned int v4; // edi
  __int64 result; // rax
  va_list va; // [rsp+60h] [rbp+18h] BYREF

  va_start(va, a2);
  v4 = 65;
  do
  {
    v4 *= 2;
    result = ShStrW::SetSize((ShStrW *)this, v4);
    if ( (int)result >= 0 )
      result = StringCchVPrintfW(this[17], *((unsigned int *)this + 36), a2, va);
  }
  while ( (_DWORD)result == -2147024774 );
  return result;
}
