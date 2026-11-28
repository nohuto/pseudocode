/*
 * XREFs of _CFileAssocList::_IsLink_::_1_::dtor$0 @ 0x1802FB448
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CFileAssocList::_IsLink_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 32));
}
