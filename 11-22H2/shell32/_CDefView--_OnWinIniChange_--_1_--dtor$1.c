/*
 * XREFs of _CDefView::_OnWinIniChange_::_1_::dtor$1 @ 0x180184FA2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_OnWinIniChange_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 64));
}
