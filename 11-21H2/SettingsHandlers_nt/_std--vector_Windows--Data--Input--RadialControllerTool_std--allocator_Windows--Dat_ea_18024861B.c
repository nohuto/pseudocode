/*
 * XREFs of _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Resize_reallocate_Windows::Data::Input::RadialControllerTool__::_1_::catch$1 @ 0x18024861B
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z @ 0x1801AF6BC (-_Destroy@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 *     ?deallocate@?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAXQEAURadialControllerTool@Input@Data@Windows@@_K@Z @ 0x1801B029C (-deallocate@-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@QEAAXQEAURadialControlle.c)
 */

void __fastcall __noreturn std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Resize_reallocate_Windows::Data::Input::RadialControllerTool__::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx

  std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
    a1,
    *(Windows::Data::Input::RadialControllerTool **)(a2 + 32),
    *(Windows::Data::Input::RadialControllerTool **)(a2 + 168));
  std::allocator<Windows::Data::Input::RadialControllerTool>::deallocate(v3, *(char **)(a2 + 40), *(_QWORD *)(a2 + 152));
  throw;
}
