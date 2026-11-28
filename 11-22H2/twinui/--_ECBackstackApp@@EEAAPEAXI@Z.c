/*
 * XREFs of ??_ECBackstackApp@@EEAAPEAXI@Z @ 0x1801A5CD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackstackApp@@EEAA@XZ @ 0x1801A5C70 (--1CBackstackApp@@EEAA@XZ.c)
 */

CBackstackApp *__fastcall CBackstackApp::`vector deleting destructor'(CBackstackApp *this, char a2)
{
  CBackstackApp::~CBackstackApp(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
