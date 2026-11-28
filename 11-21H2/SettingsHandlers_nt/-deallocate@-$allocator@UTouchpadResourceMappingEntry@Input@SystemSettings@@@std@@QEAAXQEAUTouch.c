/*
 * XREFs of ?deallocate@?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@QEAAXQEAUTouchpadResourceMappingEntry@Input@SystemSettings@@_K@Z @ 0x180178034
 * Callers:
 *     _std::vector_SystemSettings::Input::TouchpadResourceMappingEntry_std::allocator_SystemSettings::Input::TouchpadResourceMappingEntry___::_Emplace_reallocate_SystemSettings::Input::TouchpadResourceMappingEntry_const_&__::_1_::catch$0 @ 0x180246343 (_std--vector_SystemSettings--Input--TouchpadResourceMappingEntry_std--allocator_SystemSettings--.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<SystemSettings::Input::TouchpadResourceMappingEntry>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 16 * a3);
}
