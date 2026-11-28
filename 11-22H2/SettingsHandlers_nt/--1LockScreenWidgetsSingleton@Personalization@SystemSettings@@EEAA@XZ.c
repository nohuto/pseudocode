/*
 * XREFs of ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ @ 0x18018C244
 * Callers:
 *     ??_GLockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAAPEAXI@Z @ 0x18018C290 (--_GLockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAAPEAXI@Z.c)
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__ @ 0x18027BC50 (_SystemSettings--Personalization--LockScreenWidgetsSingleton--GetInstance_--_2_--_dynamic_atexit.c)
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::~LockScreenWidgetsSingleton(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SystemSettings::Personalization::LockScreenWidgetsSingleton::`vftable';
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 23);
  winrt::handle_type<winrt::impl::hstring_traits>::close(this + 22);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
