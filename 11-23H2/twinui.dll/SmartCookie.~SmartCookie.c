/*
 * XREFs of ??1SmartCookie@@QEAA@XZ
 * Callers:
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$1
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$2
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$3
 *     _CGlobalRudeWindowManager::CGlobalRudeWindowManager_::_1_::dtor$4
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$18
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$2
 *     _QuietHoursService::QuietHoursService_::_1_::dtor$3
 * Callees:
 *     ??1?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@QEAA@XZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 */

void __fastcall SmartCookie::~SmartCookie(SmartCookie *this)
{
  SmartCookie::Unregister(this);
  wistd::function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>::~function<void (CreativeFramework::Triggers::WnfContentIdPathData const &)>((__int64)this);
}
