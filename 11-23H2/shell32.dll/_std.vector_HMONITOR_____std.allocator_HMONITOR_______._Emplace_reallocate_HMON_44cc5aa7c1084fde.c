/*
 * XREFs of _std::vector_HMONITOR_____std::allocator_HMONITOR_______::_Emplace_reallocate_HMONITOR_____const_&__::_1_::catch$21
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@PEAUHMONITOR__@@@std@@QEAAXQEAPEAUHMONITOR__@@_K@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_HMONITOR_____std::allocator_HMONITOR_______::_Emplace_reallocate_HMONITOR_____const____::_1_::catch_21(
        __int64 a1,
        __int64 a2)
{
  std::allocator<HMONITOR__ *>::deallocate(a1, *(void **)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}
