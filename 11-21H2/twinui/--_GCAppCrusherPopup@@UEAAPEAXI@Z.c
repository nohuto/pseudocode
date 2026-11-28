/*
 * XREFs of ??_GCAppCrusherPopup@@UEAAPEAXI@Z @ 0x180144660
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppCrusherPopup@@UEAA@XZ @ 0x1801445D0 (--1CAppCrusherPopup@@UEAA@XZ.c)
 */

CAppCrusherPopup *__fastcall CAppCrusherPopup::`scalar deleting destructor'(CAppCrusherPopup *this, char a2)
{
  CAppCrusherPopup::~CAppCrusherPopup(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
