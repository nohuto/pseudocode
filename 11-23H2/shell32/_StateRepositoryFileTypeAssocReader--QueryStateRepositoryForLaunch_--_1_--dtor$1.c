/*
 * XREFs of _StateRepositoryFileTypeAssocReader::QueryStateRepositoryForLaunch_::_1_::dtor$1 @ 0x1802B64AC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall StateRepositoryFileTypeAssocReader::QueryStateRepositoryForLaunch_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 48));
}
