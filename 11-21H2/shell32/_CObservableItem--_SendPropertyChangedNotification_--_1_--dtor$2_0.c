/*
 * XREFs of _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$2_0 @ 0x18045A7D6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItem::_SendPropertyChangedNotification_::_1_::dtor_2_0(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 72));
}
