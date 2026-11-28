/*
 * XREFs of ??_ECTrackPopupBar@@UEAAPEAXI@Z @ 0x1805DA500
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CTrackPopupBar@@UEAA@XZ @ 0x1805DA458 (--1CTrackPopupBar@@UEAA@XZ.c)
 */

CTrackPopupBar *__fastcall CTrackPopupBar::`vector deleting destructor'(CTrackPopupBar *this, char a2)
{
  CTrackPopupBar::~CTrackPopupBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
