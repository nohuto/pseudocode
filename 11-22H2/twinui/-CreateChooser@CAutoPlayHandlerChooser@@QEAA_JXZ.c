/*
 * XREFs of ?CreateChooser@CAutoPlayHandlerChooser@@QEAA_JXZ @ 0x18019862C
 * Callers:
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z @ 0x1801A0E80 (-ThreadProc@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x1801A0FB0 (-ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AssignListener@?$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCSafeElementListenerCB@@@Z @ 0x180100CC0 (-AssignListener@-$CSafeElementListenerPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@PEAVCS.c)
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x18011AB30 (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18011AC1C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x18019B5C8 (-_CreateMessageOnlyWindow@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 *     ?_SetTitle@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x18019BE8C (-_SetTitle@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x18019C300 (WPP_SF_.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4B00 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::CreateChooser(LONG_PTR dwNewLong)
{
  if ( (int)CDUIResourceManager::InitThread(g_AutoPlayDUILifetimeManager, 65538LL, 0LL) >= 0 )
  {
    if ( (int)RegisterPVLBehaviorFactory() >= 0
      && (int)CAutoPlayHandlerChooser::_CreateMessageOnlyWindow(dwNewLong) >= 0
      && CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)g_AutoPlayDUILifetimeManager,
           L"main",
           0LL,
           0LL,
           0LL,
           (struct DirectUI::Element **)(dwNewLong + 232)) >= 0
      && (int)CSafeElementListenerPtr<DirectUI::Element>::AssignListener(
                dwNewLong + 176,
                *(_QWORD *)(dwNewLong + 232),
                dwNewLong) >= 0 )
    {
      CAutoPlayHandlerChooser::_SetTitle((CAutoPlayHandlerChooser *)dwNewLong);
      (*(void (__fastcall **)(LONG_PTR, _QWORD, _QWORD))(*(_QWORD *)dwNewLong + 208LL))(dwNewLong, 0LL, 0LL);
      StartMessagePump();
      if ( *(_QWORD *)(dwNewLong + 216) )
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 10LL, &WPP_26b0e15f6d0c3d491cd5fd1ed9cb4416_Traceguids);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(dwNewLong + 216) + 40LL))(*(_QWORD *)(dwNewLong + 216));
      }
    }
    CDUIResourceManager::UninitThread(g_AutoPlayDUILifetimeManager);
  }
  return 0LL;
}
