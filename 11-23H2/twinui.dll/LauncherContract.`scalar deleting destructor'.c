/*
 * XREFs of ??_GLauncherContract@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LauncherContract@@UEAA@XZ
 */

LauncherContract *__fastcall LauncherContract::`scalar deleting destructor'(LauncherContract *this, char a2)
{
  LauncherContract::~LauncherContract(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
