/*
 * XREFs of _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$5 @ 0x1804E21E7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItem::_SendPropertyChangedNotification_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 48));
}
