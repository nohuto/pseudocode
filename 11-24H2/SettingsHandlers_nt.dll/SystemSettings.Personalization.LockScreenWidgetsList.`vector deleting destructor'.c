/*
 * XREFs of ??_ELockScreenWidgetsList@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetsList *__fastcall SystemSettings::Personalization::LockScreenWidgetsList::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsList::~LockScreenWidgetsList(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
