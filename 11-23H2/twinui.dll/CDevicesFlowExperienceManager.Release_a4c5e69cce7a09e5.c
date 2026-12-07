/*
 * XREFs of ?Release@CDevicesFlowExperienceManager@@UEAAKXZ
 * Callers:
 *     ?Release@CDevicesFlowExperienceManager@@W7EAAKXZ
 *     ?Release@CDevicesFlowExperienceManager@@WBA@EAAKXZ
 *     ?Release@CDevicesFlowExperienceManager@@WBI@EAAKXZ
 *     ?Release@CDevicesFlowExperienceManager@@WCA@EAAKXZ
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceDiscoveryExperienceManager@Experience@Shell@Internal@Windows@@UIImmersiveMonitorNotification@@UIDevicesFlowController@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CDevicesFlowExperienceManager::Release(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::Release(this);
}
