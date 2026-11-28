/*
 * XREFs of _CDefView::_CreateGroupFolderSearchItem_::_1_::dtor$2 @ 0x18037A6CD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_CreateGroupFolderSearchItem_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 64));
}
