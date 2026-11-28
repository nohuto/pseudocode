/*
 * XREFs of _DllMainCRTStartup @ 0x18000C630
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x18000CEB4 (__security_init_cookie.c)
 */

BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}
