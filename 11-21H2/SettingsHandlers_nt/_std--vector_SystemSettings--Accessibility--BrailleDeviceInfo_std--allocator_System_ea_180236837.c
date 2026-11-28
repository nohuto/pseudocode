/*
 * XREFs of _std::vector_SystemSettings::Accessibility::BrailleDeviceInfo_std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo___::_Emplace_reallocate_SystemSettings::Accessibility::BrailleDeviceInfo_const_&__::_1_::catch$4 @ 0x180236837
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@@std@@AEAAXPEAUBrailleDeviceInfo@Accessibility@SystemSettings@@0@Z @ 0x18004A99C (-_Destroy@-$vector@UBrailleDeviceInfo@Accessibility@SystemSettings@@V-$allocator@UBrailleDeviceI.c)
 *     ?deallocate@?$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@QEAAXQEAUBrailleDeviceInfo@Accessibility@SystemSettings@@_K@Z @ 0x18004C628 (-deallocate@-$allocator@UBrailleDeviceInfo@Accessibility@SystemSettings@@@std@@QEAAXQEAUBrailleD.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::Accessibility::BrailleDeviceInfo_std::allocator_SystemSettings::Accessibility::BrailleDeviceInfo___::_Emplace_reallocate_SystemSettings::Accessibility::BrailleDeviceInfo_const____::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<SystemSettings::Accessibility::BrailleDeviceInfo>::_Destroy(
    a1,
    *(SystemSettings::Accessibility::BrailleDeviceInfo **)(a2 + 128),
    *(SystemSettings::Accessibility::BrailleDeviceInfo **)(a2 + 32));
  std::allocator<SystemSettings::Accessibility::BrailleDeviceInfo>::deallocate(
    v3,
    *(char **)(a2 + 40),
    *(_QWORD *)(a2 + 152));
  throw;
}
