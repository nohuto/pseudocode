/*
 * XREFs of ??_GCDUISizerElement@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CElementWithSite@@MEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 */

CDUISizerElement *__fastcall CDUISizerElement::`scalar deleting destructor'(CDUISizerElement *this, char a2)
{
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
