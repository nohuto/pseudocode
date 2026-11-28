/*
 * XREFs of ??_GSharingUI@@EEAAPEAXI@Z @ 0x180392A60
 * Callers:
 *     <none>
 * Callees:
 *     ??1SharingUI@@EEAA@XZ @ 0x1803926E8 (--1SharingUI@@EEAA@XZ.c)
 */

SharingUI *__fastcall SharingUI::`scalar deleting destructor'(SharingUI *this, char a2)
{
  SharingUI::~SharingUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
