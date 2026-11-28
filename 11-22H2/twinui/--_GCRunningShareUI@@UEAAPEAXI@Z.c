/*
 * XREFs of ??_GCRunningShareUI@@UEAAPEAXI@Z @ 0x18008C430
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRunningShareUI@@UEAA@XZ @ 0x18008C470 (--1CRunningShareUI@@UEAA@XZ.c)
 */

CRunningShareUI *__fastcall CRunningShareUI::`scalar deleting destructor'(CRunningShareUI *this, char a2)
{
  CRunningShareUI::~CRunningShareUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
