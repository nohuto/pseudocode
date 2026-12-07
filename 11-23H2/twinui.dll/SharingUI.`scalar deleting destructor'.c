/*
 * XREFs of ??_GSharingUI@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SharingUI@@EEAA@XZ
 */

SharingUI *__fastcall SharingUI::`scalar deleting destructor'(SharingUI *this, char a2)
{
  SharingUI::~SharingUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
