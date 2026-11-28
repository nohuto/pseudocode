/*
 * XREFs of _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x1803C58B0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___::_scalar_deleting_destructor_ @ 0x1803C5990 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_55e4a70eac7ec79067a576c381433d79___--_scala.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803C5DEC (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CC4 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease((CAgileObjectContainer **)(a1 + 24));
  v2 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
}
