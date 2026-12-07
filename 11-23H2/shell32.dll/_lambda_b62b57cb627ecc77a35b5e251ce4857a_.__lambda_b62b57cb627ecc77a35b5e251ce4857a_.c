/*
 * XREFs of _lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_
 * Callers:
 *     _ProcessResetEvent_::_1_::dtor$9
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_b62b57cb627ecc77a35b5e251ce4857a_::__lambda_b62b57cb627ecc77a35b5e251ce4857a_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 24));
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 16));
}
