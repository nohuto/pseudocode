/*
 * XREFs of _std::vector_SystemSettings::Input::TouchpadResourceMappingEntry_std::allocator_SystemSettings::Input::TouchpadResourceMappingEntry___::_Emplace_reallocate_SystemSettings::Input::TouchpadResourceMappingEntry_const_&__::_1_::catch$0 @ 0x180246343
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@QEAAXQEAUTouchpadResourceMappingEntry@Input@SystemSettings@@_K@Z @ 0x180178034 (-deallocate@-$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@QEAAXQEAUTouch.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::Input::TouchpadResourceMappingEntry_std::allocator_SystemSettings::Input::TouchpadResourceMappingEntry___::_Emplace_reallocate_SystemSettings::Input::TouchpadResourceMappingEntry_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<SystemSettings::Input::TouchpadResourceMappingEntry>::deallocate(
    a1,
    *(char **)(a2 + 88),
    *(_QWORD *)(a2 + 80));
  throw;
}
