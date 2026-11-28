/*
 * XREFs of ?QueryInterface@CDevicesFlowExperienceManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E61A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDevicesFlowExperienceManager::QueryInterface(__int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable>::QueryInterface(a1 - 8);
}
