/*
 * XREFs of _GetOpenSearchUrl_::_1_::dtor$1 @ 0x18030C308
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall GetOpenSearchUrl_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 72));
}
