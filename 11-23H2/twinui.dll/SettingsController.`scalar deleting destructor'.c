/*
 * XREFs of ??_GSettingsController@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SettingsController@@MEAA@XZ
 */

SettingsController *__fastcall SettingsController::`scalar deleting destructor'(SettingsController *this, char a2)
{
  SettingsController::~SettingsController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
