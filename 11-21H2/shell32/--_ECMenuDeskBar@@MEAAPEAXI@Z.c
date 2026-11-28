/*
 * XREFs of ??_ECMenuDeskBar@@MEAAPEAXI@Z @ 0x1805BAE10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CMenuDeskBar@@MEAA@XZ @ 0x1805BAD6C (--1CMenuDeskBar@@MEAA@XZ.c)
 */

CMenuDeskBar *__fastcall CMenuDeskBar::`vector deleting destructor'(CMenuDeskBar *this, char a2)
{
  CMenuDeskBar::~CMenuDeskBar(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
