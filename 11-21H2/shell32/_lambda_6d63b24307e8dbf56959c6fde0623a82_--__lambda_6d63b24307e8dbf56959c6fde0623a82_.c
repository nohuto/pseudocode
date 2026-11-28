/*
 * XREFs of _lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_ @ 0x1804502C8
 * Callers:
 *     _CObservableItemSink::OnCancelled_::_1_::dtor$2 @ 0x18045487F (_CObservableItemSink--OnCancelled_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_6d63b24307e8dbf56959c6fde0623a82_::__lambda_6d63b24307e8dbf56959c6fde0623a82_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a1);
}
