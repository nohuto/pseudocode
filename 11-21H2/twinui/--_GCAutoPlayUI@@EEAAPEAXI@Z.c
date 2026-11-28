/*
 * XREFs of ??_GCAutoPlayUI@@EEAAPEAXI@Z @ 0x180164410
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoPlayUI@@EEAA@XZ @ 0x180164260 (--1CAutoPlayUI@@EEAA@XZ.c)
 */

CAutoPlayUI *__fastcall CAutoPlayUI::`scalar deleting destructor'(CAutoPlayUI *this, char a2)
{
  CAutoPlayUI::~CAutoPlayUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
