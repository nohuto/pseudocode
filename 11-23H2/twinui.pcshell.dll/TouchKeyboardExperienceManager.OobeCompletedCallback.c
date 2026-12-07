/*
 * XREFs of ?OobeCompletedCallback@TouchKeyboardExperienceManager@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateOobeRunningState@TouchKeyboardExperienceManager@@AEAAXXZ
 *     ?UpdateSettingsLauncherAvailability@TouchKeyboardExperienceManager@@AEAAXXZ
 */

void __fastcall TouchKeyboardExperienceManager::OobeCompletedCallback(TouchKeyboardExperienceManager *this)
{
  TouchKeyboardExperienceManager::UpdateSettingsLauncherAvailability(this);
  TouchKeyboardExperienceManager::UpdateOobeRunningState(this);
  if ( *((_QWORD *)this + 120) )
  {
    UnregisterWaitUntilOOBECompleted();
    *((_QWORD *)this + 120) = 0LL;
  }
}
