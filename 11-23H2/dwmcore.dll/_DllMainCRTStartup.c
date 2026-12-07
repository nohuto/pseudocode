/*
 * XREFs of _DllMainCRTStartup
 * Callers:
 *     _DllMainStartup
 * Callees:
 *     __security_init_cookie
 *     dllmain_dispatch
 */

__int64 __fastcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
  {
    _security_init_cookie();
  }
  return dllmain_dispatch(hinstDLL, fdwReason, lpvReserved);
}
