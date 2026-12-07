/*
 * XREFs of _lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_
 * Callers:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(a1 + 5);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(a1 + 4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 1);
}
