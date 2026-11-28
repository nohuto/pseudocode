/*
 * XREFs of _std::_Uninit_move_Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener____Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener____std::allocator_Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener____Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener____::_1_::catch$1 @ 0x1803C8E37
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009C763 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener____Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener____std::allocator_Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener____Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  __int64 *i; // rbx
  __int64 v4; // rcx

  for ( i = *(__int64 **)(a2 + 72); i != *(__int64 **)(a2 + 64); ++i )
  {
    v4 = *i;
    if ( *i )
    {
      *i = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  throw;
}
