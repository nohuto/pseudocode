/*
 * XREFs of ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ @ 0x1803836F8
 * Callers:
 *     ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z @ 0x180382680 (-InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z.c)
 *     ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x180382E60 (-StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1803829CC (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F1F44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

__int64 __fastcall CDevicesFlow::_InitializeDevicesFlow(CDevicesFlow *this)
{
  __int64 result; // rax

  result = CDUIResourceManager::InitThread(&g_SharingAndDevicesDUILifetimeManager, 65538LL, 0LL);
  if ( (int)result >= 0 )
  {
    result = KeyboardNavigationBehaviorFactory::Register();
    if ( (int)result >= 0 )
      return RegisterPVLBehaviorFactory();
  }
  return result;
}
