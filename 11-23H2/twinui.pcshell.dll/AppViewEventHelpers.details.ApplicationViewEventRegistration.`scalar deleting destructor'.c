/*
 * XREFs of ??_GApplicationViewEventRegistration@details@AppViewEventHelpers@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$EventRegistration@UIApplicationViewCollection@@UIApplicationViewChangeListener@@@details@AppViewEventHelpers@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

AppViewEventHelpers::details::ApplicationViewEventRegistration *__fastcall AppViewEventHelpers::details::ApplicationViewEventRegistration::`scalar deleting destructor'(
        AppViewEventHelpers::details::ApplicationViewEventRegistration *this,
        char a2)
{
  AppViewEventHelpers::details::EventRegistration<IApplicationViewCollection,IApplicationViewChangeListener>::~EventRegistration<IApplicationViewCollection,IApplicationViewChangeListener>((__int64)this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
