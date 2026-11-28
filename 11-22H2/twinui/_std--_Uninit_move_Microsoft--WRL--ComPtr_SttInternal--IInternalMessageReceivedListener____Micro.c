/*
 * XREFs of _std::_Uninit_move_Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener____Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener____std::allocator_Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener____Microsoft::WRL::ComPtr_SttInternal::IInternalMessageReceivedListener____::_1_::catch$1 @ 0x1803C93A7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009C8B3 (_CxxThrowException_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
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
