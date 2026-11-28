/*
 * XREFs of ??_GCAppCrusherPopup@@UEAAPEAXI@Z @ 0x180175CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppCrusherPopup@@UEAA@XZ @ 0x180175C30 (--1CAppCrusherPopup@@UEAA@XZ.c)
 */

CAppCrusherPopup *__fastcall CAppCrusherPopup::`scalar deleting destructor'(CAppCrusherPopup *this, char a2)
{
  CAppCrusherPopup::~CAppCrusherPopup(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
