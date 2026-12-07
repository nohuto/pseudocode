/*
 * XREFs of ??_GCExtensionStateManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtensionStateManager@@EEAA@XZ
 *     ??3@YAXPEAX@Z
 */

CExtensionStateManager *__fastcall CExtensionStateManager::`scalar deleting destructor'(
        CExtensionStateManager *this,
        char a2)
{
  CExtensionStateManager::~CExtensionStateManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
