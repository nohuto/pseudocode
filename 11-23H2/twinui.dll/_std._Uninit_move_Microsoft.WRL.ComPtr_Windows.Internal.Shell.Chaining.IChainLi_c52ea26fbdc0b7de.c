/*
 * XREFs of _std::_Uninit_move_Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____std::allocator_Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _CxxThrowException_0
 */

void __fastcall __noreturn std::_Uninit_move_Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____std::allocator_Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____Microsoft::WRL::ComPtr_Windows::Internal::Shell::Chaining::IChainLink____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  __int64 *i; // rbx

  for ( i = *(__int64 **)(a2 + 72); i != *(__int64 **)(a2 + 64); ++i )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(i);
  }
  throw;
}
