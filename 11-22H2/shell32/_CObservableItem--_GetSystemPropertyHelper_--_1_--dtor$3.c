/*
 * XREFs of _CObservableItem::_GetSystemPropertyHelper_::_1_::dtor$3 @ 0x1804E12E2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CObservableItem::_GetSystemPropertyHelper_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 104));
}
