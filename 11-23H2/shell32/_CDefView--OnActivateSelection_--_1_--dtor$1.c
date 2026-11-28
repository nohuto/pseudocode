/*
 * XREFs of _CDefView::OnActivateSelection_::_1_::dtor$1 @ 0x1801B2B0F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::OnActivateSelection_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>(a2 + 48);
}
