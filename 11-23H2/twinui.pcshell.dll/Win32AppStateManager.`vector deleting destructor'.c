/*
 * XREFs of ??_EWin32AppStateManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Win32AppStateManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

Win32AppStateManager *__fastcall Win32AppStateManager::`vector deleting destructor'(
        Win32AppStateManager *this,
        char a2)
{
  Win32AppStateManager::~Win32AppStateManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
