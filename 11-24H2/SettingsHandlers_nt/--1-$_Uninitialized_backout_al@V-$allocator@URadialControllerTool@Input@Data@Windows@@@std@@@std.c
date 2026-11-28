/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ @ 0x180237AAC
 * Callers:
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Construct_n_Windows::Data::Input::RadialControllerTool___const_&_Windows::Data::Input::RadialControllerTool___const_&__::_1_::dtor$1 @ 0x1802C6C8A (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_1802C6C8A.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Windows::Data::Input::RadialControllerTool>>::~_Uninitialized_backout_al<std::allocator<Windows::Data::Input::RadialControllerTool>>(
        Windows::Data::Input::RadialControllerTool **a1)
{
  std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(*a1, a1[1]);
}
