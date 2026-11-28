/*
 * XREFs of _lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_ @ 0x180450254
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::_scalar_deleting_destructor_ @ 0x180451030 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_183c6780391331a899f97b441430d141___--_scala.c)
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1804596BC (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_183c6780391331a899f97b441430d141_::__lambda_183c6780391331a899f97b441430d141_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(a1 + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(a1 + 4);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 1);
}
