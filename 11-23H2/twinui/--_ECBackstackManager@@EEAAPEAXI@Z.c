/*
 * XREFs of ??_ECBackstackManager@@EEAAPEAXI@Z @ 0x18008E800
 * Callers:
 *     ??_ECBackstackManager@@GBI@EAAPEAXI@Z @ 0x1800DEB10 (--_ECBackstackManager@@GBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBackstackManager@@EEAA@XZ @ 0x18008E840 (--1CBackstackManager@@EEAA@XZ.c)
 */

CBackstackManager *__fastcall CBackstackManager::`vector deleting destructor'(CBackstackManager *this, char a2)
{
  CBackstackManager::~CBackstackManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
