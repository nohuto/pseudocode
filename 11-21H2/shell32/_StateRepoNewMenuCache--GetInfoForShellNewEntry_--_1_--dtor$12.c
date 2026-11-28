/*
 * XREFs of _StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor$12 @ 0x180151D10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall StateRepoNewMenuCache::GetInfoForShellNewEntry_::_1_::dtor_12(__int64 a1, __int64 a2)
{
  return wil::details::MapToSmartType<HSTRING__ *,void>::HStringWithRelease::~HStringWithRelease(a2 + 160);
}
