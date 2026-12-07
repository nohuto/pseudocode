/*
 * XREFs of ??_GCAppCrusherPopup@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAppCrusherPopup@@UEAA@XZ
 */

CAppCrusherPopup *__fastcall CAppCrusherPopup::`scalar deleting destructor'(CAppCrusherPopup *this, char a2)
{
  CAppCrusherPopup::~CAppCrusherPopup(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
