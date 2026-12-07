/*
 * XREFs of ??_GLockScreenWidgetsWarning@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetsWarning@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetsWarning *__fastcall SystemSettings::Personalization::LockScreenWidgetsWarning::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsWarning *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsWarning::~LockScreenWidgetsWarning(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
