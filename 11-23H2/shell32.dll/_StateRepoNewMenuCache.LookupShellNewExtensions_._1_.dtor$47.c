/*
 * XREFs of _StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor$47
 * Callers:
 *     <none>
 * Callees:
 *     ??1HStringWithRelease@?$MapToSmartType@PEAUHSTRING__@@X@details@wil@@QEAA@XZ
 */

HRESULT __fastcall StateRepoNewMenuCache::LookupShellNewExtensions_::_1_::dtor_47(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 184));
}
