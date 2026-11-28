/*
 * XREFs of ??_GShellTargetingTracker@@UEAAPEAXI@Z @ 0x18039CC20
 * Callers:
 *     ??_EShellTargetingTracker@@WCI@EAAPEAXI@Z @ 0x1800D73F0 (--_EShellTargetingTracker@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1ShellTargetingTracker@@UEAA@XZ @ 0x18039CA88 (--1ShellTargetingTracker@@UEAA@XZ.c)
 */

ShellTargetingTracker *__fastcall ShellTargetingTracker::`scalar deleting destructor'(
        ShellTargetingTracker *this,
        char a2)
{
  ShellTargetingTracker::~ShellTargetingTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
