/*
 * XREFs of ??_GCLauncherUIOptions@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CLauncherUIOptions@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CLauncherUIOptions *__fastcall CLauncherUIOptions::`scalar deleting destructor'(CLauncherUIOptions *this, char a2)
{
  CLauncherUIOptions::~CLauncherUIOptions(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
