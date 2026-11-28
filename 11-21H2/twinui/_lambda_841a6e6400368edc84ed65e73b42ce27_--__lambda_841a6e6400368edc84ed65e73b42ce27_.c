/*
 * XREFs of _lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_ @ 0x1800BA744
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___::_CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___ @ 0x1800BA770 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_841a6e6400368edc84ed65e73b42ce27___--_CTask.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803C6290 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_(
        CAgileObjectContainer **a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = a1[4];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(a1);
}
