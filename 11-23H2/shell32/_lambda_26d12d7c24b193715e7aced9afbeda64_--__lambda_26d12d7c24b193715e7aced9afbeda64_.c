/*
 * XREFs of _lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_ @ 0x1804D7A9C
 * Callers:
 *     CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::_scalar_deleting_destructor_ @ 0x1804D8550 (CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___--_scalar_deleting_destructor_.c)
 *     ?OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1804DC350 (-OnItemChanged@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@.c)
 *     _CObservableItemSink::OnItemChanged_::_1_::dtor$3 @ 0x1804DC437 (_CObservableItemSink--OnItemChanged_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_26d12d7c24b193715e7aced9afbeda64_::__lambda_26d12d7c24b193715e7aced9afbeda64_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 3);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
}
