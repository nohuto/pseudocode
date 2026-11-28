/*
 * XREFs of _std::vector_SystemSettings::RemoteDesktop::_rdpListener_std::allocator_SystemSettings::RemoteDesktop::_rdpListener___::_Emplace_reallocate_SystemSettings::RemoteDesktop::_rdpListener_const_&__::_1_::catch$0 @ 0x1802499F8
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ?deallocate@?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@QEAAXQEAU_rdpListener@RemoteDesktop@SystemSettings@@_K@Z @ 0x1801D8440 (-deallocate@-$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@QEAAXQEAU_rdpListener@.c)
 */

void __fastcall __noreturn std::vector_SystemSettings::RemoteDesktop::_rdpListener_std::allocator_SystemSettings::RemoteDesktop::_rdpListener___::_Emplace_reallocate_SystemSettings::RemoteDesktop::_rdpListener_const____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<SystemSettings::RemoteDesktop::_rdpListener>::deallocate(a1, *(char **)(a2 + 88), *(_QWORD *)(a2 + 80));
  throw;
}
