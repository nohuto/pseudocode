/*
 * XREFs of DllMain
 * Callers:
 *     __DllMainCRTStartup
 * Callees:
 *     <none>
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
  }
  return 1;
}
