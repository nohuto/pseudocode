/*
 * XREFs of ??_GShellModeToggle@ShellMode@SystemSettings@@EEAAPEAXI@Z @ 0x180099BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ @ 0x180099A40 (--1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ.c)
 */

SystemSettings::ShellMode::ShellModeToggle *__fastcall SystemSettings::ShellMode::ShellModeToggle::`scalar deleting destructor'(
        SystemSettings::ShellMode::ShellModeToggle *this,
        char a2)
{
  SystemSettings::ShellMode::ShellModeToggle::~ShellModeToggle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
