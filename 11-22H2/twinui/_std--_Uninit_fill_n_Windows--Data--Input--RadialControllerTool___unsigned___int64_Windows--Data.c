/*
 * XREFs of _std::_Uninit_fill_n_Windows::Data::Input::RadialControllerTool___unsigned___int64_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__Windows::Data::Input::RadialControllerTool__::_1_::catch$0 @ 0x180294BA0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009C8B3 (_CxxThrowException_0.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x1802972A0 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 */

void __fastcall __noreturn std::_Uninit_fill_n_Windows::Data::Input::RadialControllerTool___unsigned___int64_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool__Windows::Data::Input::RadialControllerTool__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  Windows::Data::Input::RadialControllerTool *i; // rbx

  for ( i = *(Windows::Data::Input::RadialControllerTool **)(a2 + 72);
        i != *(Windows::Data::Input::RadialControllerTool **)(a2 + 48);
        i = (Windows::Data::Input::RadialControllerTool *)((char *)i + 144) )
  {
    Windows::Data::Input::RadialControllerTool::~RadialControllerTool(i);
  }
  throw;
}
