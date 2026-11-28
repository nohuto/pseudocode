/*
 * XREFs of ??_GLauncherContract@@UEAAPEAXI@Z @ 0x18008E990
 * Callers:
 *     <none>
 * Callees:
 *     ??1LauncherContract@@UEAA@XZ @ 0x18008E9D0 (--1LauncherContract@@UEAA@XZ.c)
 */

LauncherContract *__fastcall LauncherContract::`scalar deleting destructor'(LauncherContract *this, char a2)
{
  LauncherContract::~LauncherContract(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
