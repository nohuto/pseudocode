/*
 * XREFs of ??_ECBackstackApp@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBackstackApp@@EEAA@XZ
 */

CBackstackApp *__fastcall CBackstackApp::`vector deleting destructor'(CBackstackApp *this, char a2)
{
  CBackstackApp::~CBackstackApp(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
