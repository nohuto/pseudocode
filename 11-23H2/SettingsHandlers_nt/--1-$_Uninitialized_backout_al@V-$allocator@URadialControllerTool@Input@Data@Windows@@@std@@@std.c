/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ @ 0x1801DFFA4
 * Callers:
 *     _std::_Uninitialized_fill_n_std::allocator_Windows::Data::Input::RadialControllerTool____::_1_::dtor$0 @ 0x180275EDE (_std--_Uninitialized_fill_n_std--allocator_Windows--Data--Input--RadialControllerTool____--_1_--.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Windows::Data::Input::RadialControllerTool>>::~_Uninitialized_backout_al<std::allocator<Windows::Data::Input::RadialControllerTool>>(
        Windows::Data::Input::RadialControllerTool **a1)
{
  std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(*a1, a1[1]);
}
