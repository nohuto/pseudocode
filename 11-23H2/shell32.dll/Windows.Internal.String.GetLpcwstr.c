/*
 * XREFs of ?GetLpcwstr@String@Internal@Windows@@QEBAJPEAPEBG@Z
 * Callers:
 *     ?put_FallbackUri@CLauncherOptions@@UEAAJPEAUIUriRuntimeClass@Foundation@Windows@@@Z
 * Callees:
 *     __security_check_cookie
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
