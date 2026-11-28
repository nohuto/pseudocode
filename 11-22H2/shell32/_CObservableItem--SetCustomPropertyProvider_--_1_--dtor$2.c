/*
 * XREFs of _CObservableItem::SetCustomPropertyProvider_::_1_::dtor$2 @ 0x1804DEC61
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItem::SetCustomPropertyProvider_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 40));
}
