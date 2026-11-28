/*
 * XREFs of _std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_Windows::Data::Input::RadialControllerTool______Windows::Data::Input::RadialControllerTool___std::allocator_Windows::Data::Input::RadialControllerTool____::_1_::catch$0 @ 0x1802943CF
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009C763 (_CxxThrowException_0.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x180296D30 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_Windows::Data::Input::RadialControllerTool______Windows::Data::Input::RadialControllerTool___std::allocator_Windows::Data::Input::RadialControllerTool____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  Windows::Data::Input::RadialControllerTool *i; // rbx

  for ( i = *(Windows::Data::Input::RadialControllerTool **)(a2 + 72);
        i != *(Windows::Data::Input::RadialControllerTool **)(a2 + 64);
        i = (Windows::Data::Input::RadialControllerTool *)((char *)i + 144) )
  {
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
  }
  throw;
}
