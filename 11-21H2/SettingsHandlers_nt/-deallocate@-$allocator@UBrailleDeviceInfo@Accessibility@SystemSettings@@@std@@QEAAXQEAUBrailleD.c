/*
 * XREFs of ?deallocate@?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@QEAAXQEAUBrailleDeviceInfo@Accessibility@SystemSettings@@_K@Z @ 0x18004C628
 * Callers:
 *     _std::vector_SystemSettings::Accessibility::BrailleDeviceInfo_std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo___::_Emplace_reallocate_SystemSettings::Accessibility::BrailleDeviceInfo_const_&__::_1_::catch$4 @ 0x180236837 (_std--vector_SystemSettings--Accessibility--BrailleDeviceInfo_std--allocator_System_ea_180236837.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, a3 << 7);
}
