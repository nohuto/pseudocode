/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAA@XZ @ 0x18020CA54
 * Callers:
 *     _BadgeWindowPositionCache::BadgeWindowPositionCache_::_1_::dtor$13 @ 0x18020CA32 (_BadgeWindowPositionCache--BadgeWindowPositionCache_--_1_--dtor$13.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXXZ @ 0x18020D854 (-clear@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 */

void __fastcall std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::~list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>(
        void **a1)
{
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear();
  operator delete(*a1);
}
