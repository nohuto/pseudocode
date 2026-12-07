/*
 * XREFs of _std::vector_wil::unique_struct__NotifyDataChangeEntry_void_(__cdecl_)(_NotifyDataChangeEntry__)_&FreeNotifyDataChangeEntry_std::nullptr_t_0__std::allocator_wil::unique_struct__NotifyDataChangeEntry_void_(__cdecl_)(_NotifyDataChangeEntry__)_&FreeNotifyDataChangeEntry_std::nullptr_t_0_____::_Emplace_reallocate_wil::unique_struct__NotifyDataChangeEntry_void_(__cdecl_)(_NotifyDataChangeEntry__)_&FreeNotifyDataChangeEntry_std::nullptr_t_0____::_1_::catch$4
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@@std@@@std@@YAXPEAV?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@QEAV12@AEAV?$allocator@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@@0@@Z
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::vector_wil::unique_struct__NotifyDataChangeEntry_void____cdecl____NotifyDataChangeEntry_____FreeNotifyDataChangeEntry_std::nullptr_t_0__std::allocator_wil::unique_struct__NotifyDataChangeEntry_void____cdecl____NotifyDataChangeEntry_____FreeNotifyDataChangeEntry_std::nullptr_t_0_____::_Emplace_reallocate_wil::unique_struct__NotifyDataChangeEntry_void____cdecl____NotifyDataChangeEntry_____FreeNotifyDataChangeEntry_std::nullptr_t_0____::_1_::catch_4(
        __int64 a1,
        __int64 a2)
{
  std::_Destroy_range<std::allocator<wil::unique_struct<_NotifyDataChangeEntry,void (*)(_NotifyDataChangeEntry *),&void FreeNotifyDataChangeEntry(_NotifyDataChangeEntry *),std::nullptr_t,0>>>(
    *(_QWORD *)(a2 + 112),
    *(_QWORD *)(a2 + 136));
  std::_Deallocate<16,0>(*(void **)(a2 + 32), 40LL * *(_QWORD *)(a2 + 120));
  throw;
}
