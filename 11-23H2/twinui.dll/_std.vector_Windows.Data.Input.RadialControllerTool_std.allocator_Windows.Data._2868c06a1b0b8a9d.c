/*
 * XREFs of _std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch$3
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAXPEAURadialControllerTool@Input@Data@Windows@@0@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_Windows::Data::Input::RadialControllerTool_std::allocator_Windows::Data::Input::RadialControllerTool___::_Insert_n_::_1_::catch_3(
        __int64 a1,
        _QWORD *a2)
{
  std::vector<Windows::Data::Input::RadialControllerTool>::_Destroy(
    a2[9],
    (const void **)(a2[42] + 144LL * a2[9]),
    (const void **)(*(_QWORD *)(a2[7] + 8LL) + 144LL * a2[9]));
  throw;
}
