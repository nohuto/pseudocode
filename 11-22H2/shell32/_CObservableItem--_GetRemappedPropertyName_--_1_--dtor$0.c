/*
 * XREFs of _CObservableItem::_GetRemappedPropertyName_::_1_::dtor$0 @ 0x1804E0F1D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItem::_GetRemappedPropertyName_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 96));
}
