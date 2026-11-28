/*
 * XREFs of ??_GCAuthenticationManager@@EEAAPEAXI@Z @ 0x1801C41A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAuthenticationManager@@EEAA@XZ @ 0x1801C3B24 (--1CAuthenticationManager@@EEAA@XZ.c)
 */

CAuthenticationManager *__fastcall CAuthenticationManager::`scalar deleting destructor'(
        CAuthenticationManager *this,
        char a2)
{
  CAuthenticationManager::~CAuthenticationManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
