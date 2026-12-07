/*
 * XREFs of _ShellMRTHelper::MRTHelperBase::Resolve_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1HStringWithRelease@?$MapToSmartType@PEAUHSTRING__@@X@details@wil@@QEAA@XZ
 */

HRESULT __fastcall ShellMRTHelper::MRTHelperBase::Resolve_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 120));
}
