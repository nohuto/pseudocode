/*
 * XREFs of ??_GLaunchSettingsPageHandler@@EEAAPEAXI@Z
 * Callers:
 *     ??_ELaunchSettingsPageHandler@@G7EAAPEAXI@Z
 * Callees:
 *     ??1LaunchSettingsPageHandler@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

LaunchSettingsPageHandler *__fastcall LaunchSettingsPageHandler::`scalar deleting destructor'(
        LaunchSettingsPageHandler *this,
        char a2)
{
  LaunchSettingsPageHandler::~LaunchSettingsPageHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
