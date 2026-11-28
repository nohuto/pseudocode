/*
 * XREFs of _CCopyMoveToItem::_EnsureDestination_::_1_::dtor$0 @ 0x180544437
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCopyMoveToItem::_EnsureDestination_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(a2 + 32));
}
