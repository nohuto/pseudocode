/*
 * XREFs of ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z @ 0x18035BEC0
 * Callers:
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180361F00 (-put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::String::GetLpcwstr(HSTRING *this, const unsigned __int16 **a2)
{
  BOOL hasEmbedNull; // [rsp+20h] [rbp-18h] BYREF

  hasEmbedNull = 0;
  WindowsStringHasEmbeddedNull(*this, &hasEmbedNull);
  if ( hasEmbedNull )
  {
    *a2 = 0LL;
    return 2147942487LL;
  }
  else
  {
    *a2 = WindowsGetStringRawBuffer(*this, 0LL);
    return 0LL;
  }
}
