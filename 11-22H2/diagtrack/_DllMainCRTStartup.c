/*
 * XREFs of _DllMainCRTStartup @ 0x180169394
 * Callers:
 *     UtcStartupHook @ 0x180104140 (UtcStartupHook.c)
 * Callees:
 *     __security_init_cookie @ 0x180168F7C (__security_init_cookie.c)
 */

__int64 __fastcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpvReserved);
}
