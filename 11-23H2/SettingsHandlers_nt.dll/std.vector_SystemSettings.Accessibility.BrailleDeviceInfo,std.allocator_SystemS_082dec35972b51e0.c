/*
 * XREFs of ?clear@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXXZ
 * Callers:
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z
 */

SystemSettings::Accessibility::BrailleDeviceInfo *__fastcall std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::clear(
        SystemSettings::Accessibility::BrailleDeviceInfo **a1)
{
  SystemSettings::Accessibility::BrailleDeviceInfo *result; // rax

  std::_Destroy_range<std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>>(*a1, a1[1]);
  result = *a1;
  a1[1] = *a1;
  return result;
}
