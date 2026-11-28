/*
 * XREFs of ?deallocate@?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAXQEAURadialControllerTool@Input@Data@Windows@@_K@Z @ 0x1801E6208
 * Callers:
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Resize_reallocate_Windows::Data::Input::RadialControllerTool__::_1_::catch$0 @ 0x180276AF4 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_180276AF4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<Windows::Data::Input::RadialControllerTool>::deallocate(
        __int64 a1,
        void *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 144 * a3);
}
