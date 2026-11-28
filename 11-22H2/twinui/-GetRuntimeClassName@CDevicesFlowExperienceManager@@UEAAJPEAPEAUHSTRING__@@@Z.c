/*
 * XREFs of ?GetRuntimeClassName@CDevicesFlowExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18022C450
 * Callers:
 *     ?GetRuntimeClassName@CDevicesFlowExperienceManager@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800E6160 (-GetRuntimeClassName@CDevicesFlowExperienceManager@@WCA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDevicesFlowExperienceManager::GetRuntimeClassName(CDevicesFlowExperienceManager *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.DeviceDiscoveryExperienceManager", 0x42u, a2);
}
