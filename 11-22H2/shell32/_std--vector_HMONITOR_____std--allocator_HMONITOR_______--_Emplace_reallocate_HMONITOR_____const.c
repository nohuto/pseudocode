/*
 * XREFs of _std::vector_HMONITOR_____std::allocator_HMONITOR_______::_Emplace_reallocate_HMONITOR_____const_&__::_1_::catch$21 @ 0x18015F579
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$allocator@PEAUHMONITOR__@@@std@@QEAAXQEAPEAUHMONITOR__@@_K@Z @ 0x18015ED28 (-deallocate@-$allocator@PEAUHMONITOR__@@@std@@QEAAXQEAPEAUHMONITOR__@@_K@Z.c)
 *     _CxxThrowException_0 @ 0x180168BB0 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_HMONITOR_____std::allocator_HMONITOR_______::_Emplace_reallocate_HMONITOR_____const____::_1_::catch_21(
        __int64 a1,
        __int64 a2)
{
  std::allocator<HMONITOR__ *>::deallocate(a1, *(void **)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}
