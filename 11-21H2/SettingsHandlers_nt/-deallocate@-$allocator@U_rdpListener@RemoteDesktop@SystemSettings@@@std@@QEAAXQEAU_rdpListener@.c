/*
 * XREFs of ?deallocate@?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@QEAAXQEAU_rdpListener@RemoteDesktop@SystemSettings@@_K@Z @ 0x1801D8440
 * Callers:
 *     _std::vector_SystemSettings::RemoteDesktop::_rdpListener_std::allocator_SystemSettings::RemoteDesktop::_rdpListener___::_Emplace_reallocate_SystemSettings::RemoteDesktop::_rdpListener_const_&__::_1_::catch$0 @ 0x1802499F8 (_std--vector_SystemSettings--RemoteDesktop--_rdpListener_std--allocator_SystemSettings--RemoteDe.c)
 * Callees:
 *     <none>
 */

void __fastcall std::allocator<SystemSettings::RemoteDesktop::_rdpListener>::deallocate(
        __int64 a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 72 * a3);
}
