/*
 * XREFs of wil::details::ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___::_ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___ @ 0x18017C2FC
 * Callers:
 *     __lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()_::_1_::dtor$3 @ 0x18017DBE8 (__lambda_b15c95413d7b5aaae1a7594b009b22a4_--operator()_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_be142150a808a807fd716c564c95ad45_::operator() @ 0x18017DD6C (_lambda_be142150a808a807fd716c564c95ad45_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___::_ScopeExitFn__lambda_be142150a808a807fd716c564c95ad45___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    lambda_be142150a808a807fd716c564c95ad45_::operator()();
  }
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(a1 + 8));
}
