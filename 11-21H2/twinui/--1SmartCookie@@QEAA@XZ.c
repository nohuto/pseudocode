/*
 * XREFs of ??1SmartCookie@@QEAA@XZ @ 0x180189530
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$1 @ 0x1800DAF25 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$1.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$2 @ 0x1800DAF3E (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$3 @ 0x1800DAF57 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$3.c)
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$4 @ 0x1800DAF70 (_CGlobalRudeWindowManager--CGlobalRudeWindowManager_--_1_--dtor$4.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$18 @ 0x1800DB8CD (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$18.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$4 @ 0x1800DDBEB (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$4.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$5 @ 0x1800DDC04 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$5.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$6 @ 0x1800DDC1D (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$6.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$7 @ 0x1800DDC36 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$7.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$2 @ 0x1800DE2BB (_QuietHoursService--QuietHoursService_--_1_--dtor$2.c)
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$3 @ 0x1800DE2D4 (_QuietHoursService--QuietHoursService_--_1_--dtor$3.c)
 * Callees:
 *     ?Unregister@SmartCookie@@QEAAJXZ @ 0x180006394 (-Unregister@SmartCookie@@QEAAJXZ.c)
 */

void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  SmartCookie::Unregister(this);
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this);
}
