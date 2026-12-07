/*
 * XREFs of WinMainCRTStartup
 * Callers:
 *     <none>
 * Callees:
 *     __mainCRTStartup
 *     __security_init_cookie
 */

int WinMainCRTStartup()
{
  _security_init_cookie();
  return _mainCRTStartup();
}
