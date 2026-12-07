/*
 * XREFs of _CObservableItem::_RemoveThumbnailEntriesFromCachedProperties_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1HStringWithRelease@?$MapToSmartType@PEAUHSTRING__@@X@details@wil@@QEAA@XZ
 */

HRESULT __fastcall CObservableItem::_RemoveThumbnailEntriesFromCachedProperties_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 56));
}
