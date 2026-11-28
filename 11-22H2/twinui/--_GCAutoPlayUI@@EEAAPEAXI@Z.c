/*
 * XREFs of ??_GCAutoPlayUI@@EEAAPEAXI@Z @ 0x1801015A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoPlayUI@@EEAA@XZ @ 0x180195E9C (--1CAutoPlayUI@@EEAA@XZ.c)
 */

CAutoPlayUI *__fastcall CAutoPlayUI::`scalar deleting destructor'(CAutoPlayUI *this, char a2)
{
  CAutoPlayUI::~CAutoPlayUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
