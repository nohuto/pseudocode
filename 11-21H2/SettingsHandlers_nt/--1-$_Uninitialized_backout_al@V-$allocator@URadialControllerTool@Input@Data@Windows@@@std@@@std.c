/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ @ 0x1801AA2EC
 * Callers:
 *     _std::_Uninitialized_copy_Windows::Data::Input::RadialControllerTool___std::allocator_Windows::Data::Input::RadialControllerTool____::_1_::dtor$0 @ 0x180247B7F (_std--_Uninitialized_copy_Windows--Data--Input--RadialControllerTool___std--allocator_Windows--D.c)
 *     _bond::DeserializeElements_std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool____bond::value_Windows::Data::Input::RadialControllerTool_bond::CompactBinaryReader_bond::InputBuffer__&_void____::_1_::dtor$7 @ 0x18024821E (_bond--DeserializeElements_std--vector_Windows--Data--Input--RadialControllerTool_s_ea_18024821E.c)
 *     _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Resize_reallocate_Windows::Data::Input::RadialControllerTool__::_1_::dtor$0 @ 0x180248609 (_std--vector_Windows--Data--Input--RadialControllerTool_std--allocator_Windows--Dat_ea_180248609.c)
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1801AAA88 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Windows::Data::Input::RadialControllerTool>>::~_Uninitialized_backout_al<std::allocator<Windows::Data::Input::RadialControllerTool>>(
        Windows::Data::Input::RadialControllerTool **a1)
{
  Windows::Data::Input::RadialControllerTool *v1; // rdi
  Windows::Data::Input::RadialControllerTool *i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i = (Windows::Data::Input::RadialControllerTool *)((char *)i + 144) )
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
}
