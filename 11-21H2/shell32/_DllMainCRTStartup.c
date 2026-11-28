/*
 * XREFs of _DllMainCRTStartup @ 0x1801096B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_init_cookie @ 0x18010A314 (__security_init_cookie.c)
 */

BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}
