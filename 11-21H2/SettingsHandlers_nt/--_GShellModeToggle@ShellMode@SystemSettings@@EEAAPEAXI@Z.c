/*
 * XREFs of ??_GShellModeToggle@ShellMode@SystemSettings@@EEAAPEAXI@Z @ 0x180099470
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ @ 0x1800991C8 (--1ShellModeToggle@ShellMode@SystemSettings@@EEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::ShellMode::ShellModeToggle::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::ShellMode::ShellModeToggle::~ShellModeToggle(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
