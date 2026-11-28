/*
 * XREFs of ?clear@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@QEAAXXZ @ 0x18004FE1C
 * Callers:
 *     ?LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18004799C (-LoadDevicesFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@QEAU123@AEAV?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@0@@Z @ 0x18002E084 (--$_Destroy_range@V-$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@YAXP.c)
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
