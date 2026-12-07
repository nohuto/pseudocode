/*
 * XREFs of ??_GCAutoPlayUI@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoPlayUI@@EEAA@XZ
 */

CAutoPlayUI *__fastcall CAutoPlayUI::`scalar deleting destructor'(CAutoPlayUI *this, char a2)
{
  CAutoPlayUI::~CAutoPlayUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
