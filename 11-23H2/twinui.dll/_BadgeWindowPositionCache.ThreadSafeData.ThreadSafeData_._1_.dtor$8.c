/*
 * XREFs of _BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData_::_1_::dtor$8
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAA@XZ
 */

__int64 __fastcall BadgeWindowPositionCache::ThreadSafeData::ThreadSafeData_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::~list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>(*(__int64 **)(a2 + 56));
}
