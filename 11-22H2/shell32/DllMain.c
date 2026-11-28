/*
 * XREFs of DllMain @ 0x18010EDA0
 * Callers:
 *     dllmain_dispatch @ 0x1800EECEC (dllmain_dispatch.c)
 * Callees:
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x18009E8BC (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800AB7C0 (-_ProcessDetach@@YAXH@Z.c)
 *     ATL_DllMain @ 0x1800C7F30 (ATL_DllMain.c)
 *     WppInitUm @ 0x1800C9B10 (WppInitUm.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x1800CC450 (WPP_INIT_CONTROL_ARRAY.c)
 *     WppCleanupUm @ 0x1800CC63C (WppCleanupUm.c)
 *     WPP_INIT_GUID_ARRAY @ 0x1801A8A9A (WPP_INIT_GUID_ARRAY.c)
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v5; // edi

  v5 = 1;
  if ( fdwReason )
  {
    if ( fdwReason == 1 )
    {
      WPP_INIT_CONTROL_ARRAY();
      WPP_INIT_GUID_ARRAY();
      WPP_GLOBAL_Control = &WPP_MAIN_CB;
      WppInitUm();
      DisableThreadLibraryCalls(hinstDLL);
      v5 = _ProcessAttach(hinstDLL);
    }
  }
  else
  {
    g_bProcessShutdown = lpvReserved != 0LL;
    wil::details::g_processShutdownInProgress = lpvReserved != 0LL;
    _ProcessDetach((__int64)hinstDLL, *(__int64 *)&fdwReason);
    WppCleanupUm();
  }
  ATL_DllMain((struct ATL::_ATL_MODULE *)hinstDLL, (struct ATL::_ATL_OBJMAP_ENTRY *)fdwReason);
  return v5;
}
