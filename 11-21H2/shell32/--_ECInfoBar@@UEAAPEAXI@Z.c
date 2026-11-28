/*
 * XREFs of ??_ECInfoBar@@UEAAPEAXI@Z @ 0x18048F3C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CInfoBar@@UEAA@XZ @ 0x18048F358 (--1CInfoBar@@UEAA@XZ.c)
 */

CInfoBar *__fastcall CInfoBar::`vector deleting destructor'(CInfoBar *this, char a2)
{
  CInfoBar::~CInfoBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
