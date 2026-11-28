/*
 * XREFs of _StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURLWorker_::_1_::dtor$1 @ 0x1802B6715
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall StateRepositoryFileTypeAssocReader::QueryStateRepositoryForUseURLWorker_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 64));
}
