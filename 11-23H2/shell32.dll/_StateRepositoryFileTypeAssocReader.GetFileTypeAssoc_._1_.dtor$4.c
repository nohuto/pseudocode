/*
 * XREFs of _StateRepositoryFileTypeAssocReader::GetFileTypeAssoc_::_1_::dtor$4
 * Callers:
 *     <none>
 * Callees:
 *     ??1HStringWithRelease@?$MapToSmartType@PEAUHSTRING__@@X@details@wil@@QEAA@XZ
 */

HRESULT __fastcall StateRepositoryFileTypeAssocReader::GetFileTypeAssoc_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 96));
}
