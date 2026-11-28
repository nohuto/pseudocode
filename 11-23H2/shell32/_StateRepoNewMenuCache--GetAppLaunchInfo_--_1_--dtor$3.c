/*
 * XREFs of _StateRepoNewMenuCache::GetAppLaunchInfo_::_1_::dtor$3 @ 0x1805DDDAC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall StateRepoNewMenuCache::GetAppLaunchInfo_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease((HSTRING *)(a2 + 32));
}
