/*
 * XREFs of WinMainCRTStartup @ 0x140042A80
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x140043444 (__security_init_cookie.c)
 */

__int64 WinMainCRTStartup()
{
  _security_init_cookie();
  return _mainCRTStartup();
}
