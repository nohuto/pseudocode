/*
 * XREFs of _CAutoComplete::_StartSearch_::_1_::dtor$1 @ 0x1804A405F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::_StartSearch_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 72));
}
