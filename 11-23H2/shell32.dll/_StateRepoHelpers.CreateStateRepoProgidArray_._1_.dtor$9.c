/*
 * XREFs of _StateRepoHelpers::CreateStateRepoProgidArray_::_1_::dtor$9
 * Callers:
 *     <none>
 * Callees:
 *     ??1HStringWithRelease@?$MapToSmartType@PEAUHSTRING__@@X@details@wil@@QEAA@XZ
 */

HRESULT __fastcall StateRepoHelpers::CreateStateRepoProgidArray_::_1_::dtor_9(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 104));
}
