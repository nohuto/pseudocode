/*
 * XREFs of _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Resize_reallocate_Windows::Data::Input::RadialControllerTool__::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 *     ?deallocate@?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAXQEAURadialControllerTool@Input@Data@Windows@@_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Resize_reallocate_Windows::Data::Input::RadialControllerTool__::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(
    *(Windows::Data::Input::RadialControllerTool **)(a2 + 120),
    *(Windows::Data::Input::RadialControllerTool **)(a2 + 104));
  std::allocator<Windows::Data::Input::RadialControllerTool>::deallocate(v3, *(void **)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}
