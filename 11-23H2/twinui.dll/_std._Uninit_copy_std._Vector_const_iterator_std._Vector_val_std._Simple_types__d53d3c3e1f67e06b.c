/*
 * XREFs of _std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_Windows::Data::Input::RadialControllerTool______Windows::Data::Input::RadialControllerTool___std::allocator_Windows::Data::Input::RadialControllerTool____::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::_Uninit_copy_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_Windows::Data::Input::RadialControllerTool______Windows::Data::Input::RadialControllerTool___std::allocator_Windows::Data::Input::RadialControllerTool____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  const void **i; // rbx

  for ( i = *(const void ***)(a2 + 72); i != *(const void ***)(a2 + 64); i += 18 )
  {
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
  }
  throw;
}
