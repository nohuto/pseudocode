/*
 * XREFs of DllMain
 * Callers:
 *     dllmain_dispatch
 * Callees:
 *     ?AeWmiInitialize@@YAHPEBU_GUID@@@Z
 *     ?AeWmiShutdown@@YAXXZ
 *     ?SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@_E@Z
 *     WppCleanupUm
 */

BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  BOOL v3; // ebx
  const struct _GUID *v4; // rcx

  v3 = 1;
  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
    hHeap = GetProcessHeap();
    AeWmiInitialize(v4);
    wil::SetResultTelemetryFallback();
    dword_1801CF8FC = 1;
    if ( ATL::CAtlBaseModule::m_bInitFailed )
    {
      dword_1801CF8F8 = 0;
      v3 = 0;
      dword_1801CF8FC = 0;
    }
    else
    {
      dword_1801CF8F8 = 1;
    }
  }
  else if ( !fdwReason && !lpvReserved )
  {
    dword_1801CF8FC = 0;
    dword_1801CF8F8 = 0;
    AeWmiShutdown();
    WppCleanupUm();
  }
  return v3;
}
