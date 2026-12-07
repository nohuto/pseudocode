/*
 * XREFs of _CCommonPlaceFolder::_QueryLinks_::_1_::dtor$11
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall CCommonPlaceFolder::_QueryLinks_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>((__int64 *)(a2 + 200));
}
