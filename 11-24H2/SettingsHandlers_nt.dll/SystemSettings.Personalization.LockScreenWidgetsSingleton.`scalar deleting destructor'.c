/*
 * XREFs of ??_GLockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetsSingleton *__fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsSingleton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsSingleton::~LockScreenWidgetsSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
