/*
 * XREFs of ?GetRuntimeClassName@CDevicesFlowExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CDevicesFlowExperienceManager@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicesFlowExperienceManager::GetRuntimeClassName(CDevicesFlowExperienceManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.DeviceDiscoveryExperienceManager", 0x42u, a2);
}
