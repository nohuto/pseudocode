/*
 * XREFs of _std::_Uninit_move_ViewSizePair___ViewSizePair___std::allocator_ViewSizePair__ViewSizePair__::_1_::catch$2 @ 0x18018A547
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _CxxThrowException_0 @ 0x1800AADB3 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_ViewSizePair___ViewSizePair___std::allocator_ViewSizePair__ViewSizePair__::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  __int64 *i; // rbx

  for ( i = *(__int64 **)(a2 + 72); i != *(__int64 **)(a2 + 64); i += 2 )
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(i);
  throw;
}
