/*
 * XREFs of ??_GCExtensionStateManager@@EEAAPEAXI@Z @ 0x1804010D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtensionStateManager@@EEAA@XZ @ 0x180400F68 (--1CExtensionStateManager@@EEAA@XZ.c)
 */

CExtensionStateManager *__fastcall CExtensionStateManager::`scalar deleting destructor'(
        CExtensionStateManager *this,
        char a2)
{
  CExtensionStateManager::~CExtensionStateManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
