/*
 * XREFs of ??_GCLauncherUIOptions@@UEAAPEAXI@Z @ 0x18035A760
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CLauncherUIOptions@@UEAA@XZ @ 0x18035A5C8 (--1CLauncherUIOptions@@UEAA@XZ.c)
 */

CLauncherUIOptions *__fastcall CLauncherUIOptions::`scalar deleting destructor'(CLauncherUIOptions *this, char a2)
{
  CLauncherUIOptions::~CLauncherUIOptions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
