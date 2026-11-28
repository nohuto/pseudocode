/*
 * XREFs of ??_GShellModeConfig@ShellMode@SystemSettings@@UEAAPEAXI@Z @ 0x180099B60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1ShellModePreference@ShellMode@SystemSettings@@UEAA@XZ @ 0x180099A08 (--1ShellModePreference@ShellMode@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ShellMode::ShellModeConfig *__fastcall SystemSettings::ShellMode::ShellModeConfig::`scalar deleting destructor'(
        SystemSettings::ShellMode::ShellModeConfig *this,
        char a2)
{
  SystemSettings::ShellMode::ShellModePreference::~ShellModePreference(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
