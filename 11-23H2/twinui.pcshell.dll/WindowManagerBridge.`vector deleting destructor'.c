/*
 * XREFs of ??_EWindowManagerBridge@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1WindowManagerBridge@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

WindowManagerBridge *__fastcall WindowManagerBridge::`vector deleting destructor'(WindowManagerBridge *this, char a2)
{
  WindowManagerBridge::~WindowManagerBridge(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
