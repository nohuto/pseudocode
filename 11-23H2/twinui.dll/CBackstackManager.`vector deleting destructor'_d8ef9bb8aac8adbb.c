/*
 * XREFs of ??_ECBackstackManager@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECBackstackManager@@GBI@EAAPEAXI@Z
 * Callees:
 *     ??1CBackstackManager@@EEAA@XZ
 */

CBackstackManager *__fastcall CBackstackManager::`vector deleting destructor'(CBackstackManager *this, char a2)
{
  CBackstackManager::~CBackstackManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
