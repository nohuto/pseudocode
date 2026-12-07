/*
 * XREFs of ?_InitializeDevicesFlow@CDevicesFlow@@AEAAJXZ
 * Callers:
 *     ?InvokeFlowFromApplication@CDevicesFlow@@UEAAJ_J@Z
 *     ?StartFlow@CDevicesFlow@@UEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@@Z
 * Callees:
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ
 */

__int64 __fastcall CDevicesFlow::_InitializeDevicesFlow(CDevicesFlow *this)
{
  __int64 result; // rax

  result = CDUIResourceManager::InitThread((__int64)g_SharingAndDevicesDUILifetimeManager, 0x10002u, 0);
  if ( (int)result >= 0 )
  {
    result = KeyboardNavigationBehaviorFactory::Register();
    if ( (int)result >= 0 )
    {
      return RegisterPVLBehaviorFactory();
    }
  }
  return result;
}
