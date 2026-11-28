/*
 * XREFs of ??_GLaunchSettingsPageHandler@@EEAAPEAXI@Z @ 0x1804FF0AC
 * Callers:
 *     ??_ELaunchSettingsPageHandler@@G7EAAPEAXI@Z @ 0x18017B2F0 (--_ELaunchSettingsPageHandler@@G7EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1LaunchSettingsPageHandler@@EEAA@XZ @ 0x1804FF028 (--1LaunchSettingsPageHandler@@EEAA@XZ.c)
 */

LaunchSettingsPageHandler *__fastcall LaunchSettingsPageHandler::`scalar deleting destructor'(
        LaunchSettingsPageHandler *this,
        char a2)
{
  LaunchSettingsPageHandler::~LaunchSettingsPageHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
