/*
 * XREFs of _CCommandStoreShimOverCommandFolder::_GetSpecifiedCommandFolderAndView_::_1_::dtor$0 @ 0x1801BEA38
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommandStoreShimOverCommandFolder::_GetSpecifiedCommandFolderAndView_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 56));
}
