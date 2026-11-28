/*
 * XREFs of DllMain @ 0x18001E508
 * Callers:
 *     dllmain_dispatch @ 0x18000EE3C (dllmain_dispatch.c)
 * Callees:
 *     McGenEventRegister_EventRegister @ 0x18001E97C (McGenEventRegister_EventRegister.c)
 *     McGenEventUnregister_EventUnregister @ 0x18001E9A8 (McGenEventUnregister_EventUnregister.c)
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  __int64 v4; // rdx

  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      DisableThreadLibraryCalls(hinstDLL);
      g_hinst = hinstDLL;
      McGenEventRegister_EventRegister(
        &MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER,
        v4,
        &MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context,
        &MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context);
    }
  }
  else
  {
    McGenEventUnregister_EventUnregister(&MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context, fdwReason, lpvReserved);
  }
  return 1;
}
