/*
 * XREFs of ??_ECTrackPopupBar@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrackPopupBar@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CTrackPopupBar *__fastcall CTrackPopupBar::`vector deleting destructor'(CTrackPopupBar *this, char a2)
{
  CTrackPopupBar::~CTrackPopupBar(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
