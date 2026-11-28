/*
 * XREFs of ?deallocate@?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAXQEAURadialControllerTool@Input@Data@Windows@@_K@Z @ 0x1801B029C
 * Callers:
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Emplace_reallocate_Windows::Data::Input::RadialControllerTool_const_&__::_1_::catch$0 @ 0x1802484F0 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_1802484F0.c)
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Resize_reallocate_Windows::Data::Input::RadialControllerTool__::_1_::catch$1 @ 0x18024861B (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_18024861B.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Windows::Data::Input::RadialControllerTool>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 144 * a3);
}
