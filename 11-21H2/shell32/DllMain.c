/*
 * XREFs of DllMain @ 0x180118470
 * Callers:
 *     dllmain_dispatch @ 0x18010954C (dllmain_dispatch.c)
 * Callees:
 *     ?_ProcessDetach@@YAXH@Z @ 0x180083390 (-_ProcessDetach@@YAXH@Z.c)
 *     ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x180089EB0 (-_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z.c)
 *     ATL_DllMain @ 0x1800CF680 (ATL_DllMain.c)
 *     WppInitUm @ 0x1800D0780 (WppInitUm.c)
 *     WPP_INIT_CONTROL_ARRAY @ 0x1800D26A8 (WPP_INIT_CONTROL_ARRAY.c)
 *     WppCleanupUm @ 0x1800D36F8 (WppCleanupUm.c)
 *     WPP_INIT_GUID_ARRAY @ 0x1802A1418 (WPP_INIT_GUID_ARRAY.c)
 */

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
    _ProcessDetach((__int64)hinstDLL, 0);
    WppCleanupUm();
  }
  ATL_DllMain((struct ATL::_ATL_MODULE *)hinstDLL, (struct ATL::_ATL_OBJMAP_ENTRY *)fdwReason);
  return v5;
}
