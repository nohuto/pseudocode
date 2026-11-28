/*
 * XREFs of _BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData_::_1_::dtor$8 @ 0x1802282BF
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::~list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>(*(_QWORD *)(a2 + 56));
}
