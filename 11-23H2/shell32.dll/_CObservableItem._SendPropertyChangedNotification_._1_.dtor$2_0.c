/*
 * XREFs of _CObservableItem::_SendPropertyChangedNotification_::_1_::dtor$2_0
 * Callers:
 *     <none>
 * Callees:
 *     ??1HStringWithRelease@?$MapToSmartType@PEAUHSTRING__@@X@details@wil@@QEAA@XZ
 */

HRESULT __fastcall CObservableItem::_SendPropertyChangedNotification_::_1_::dtor_2_0(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 80));
}
