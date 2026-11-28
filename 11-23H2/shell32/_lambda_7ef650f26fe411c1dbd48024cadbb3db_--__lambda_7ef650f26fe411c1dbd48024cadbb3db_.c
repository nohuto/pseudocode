/*
 * XREFs of _lambda_7ef650f26fe411c1dbd48024cadbb3db_::__lambda_7ef650f26fe411c1dbd48024cadbb3db_ @ 0x1804D7AF4
 * Callers:
 *     _CObservableItemSink::OnItemChanging_::_1_::dtor$2 @ 0x1804DC50E (_CObservableItemSink--OnItemChanging_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_7ef650f26fe411c1dbd48024cadbb3db_::__lambda_7ef650f26fe411c1dbd48024cadbb3db_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1 + 2);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
}
