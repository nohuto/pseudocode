/*
 * XREFs of _std::vector_SystemSettings::Input::TouchpadResourceMappingEntry_std::allocator_SystemSettings::Input::TouchpadResourceMappingEntry___::_Emplace_reallocate_SystemSettings::Input::TouchpadResourceMappingEntry_const_&__::_1_::catch$0 @ 0x1802738D3
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000D62C (_CxxThrowException_0.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::Input::TouchpadResourceMappingEntry_std::allocator_SystemSettings::Input::TouchpadResourceMappingEntry___::_Emplace_reallocate_SystemSettings::Input::TouchpadResourceMappingEntry_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(void **)(a2 + 88), 16LL * *(_QWORD *)(a2 + 80));
  throw;
}
